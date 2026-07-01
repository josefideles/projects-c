#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define tamanho 3
#define tamanhoNome 50

typedef struct aeroporto{
    int idAeroporto;
    char nomeAeroporto[tamanhoNome];
    char codigoIATA[4];
    char tipo[tamanhoNome];
    int capacidade;
    int avioesCadastrados;
    int pistasDisponiveis;
} Aeroporto;

typedef struct aviao{
    int idAviao;
    int idAeroporto;
    char nomeAviao[tamanhoNome];
    char modelo[tamanhoNome];
    char fabricante[tamanhoNome]; 
    int codigoVoo;
    int quantidade;
    int velocidade;
    struct aviao* proximo;
} Aviao;

typedef struct lista{
    Aviao* proximo;
    Aviao* anterior;
} Lista;

typedef struct pista{
    int id;
    int idAeroporto;
    char nomePista[tamanhoNome];
    float comprimento;
    char superficie[tamanhoNome];
    int avioes;
    int filaEspera[20];
    int qtdEspera;
} Pista;

void limparQuebraLinha(char *str){
    size_t len = strlen(str);
    if (len > 0 && str[len-1] == '\n')
    {
        str[len-1] = '\0';
    }
}

void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void cadastrarAeroporto(Aeroporto aeroporto[], int *contadorAeroporto){
    if (*contadorAeroporto < tamanho)
    {
        printf("Insira o ID: ");
        scanf("%d", &aeroporto[*contadorAeroporto].idAeroporto);
        limparBuffer();

        printf("Insira o Nome: ");
        fgets(aeroporto[*contadorAeroporto].nomeAeroporto, tamanhoNome, stdin);
        limparQuebraLinha(aeroporto[*contadorAeroporto].nomeAeroporto);

        printf("Insira o Codigo IATA (3 letras): ");
        fgets(aeroporto[*contadorAeroporto].codigoIATA, sizeof(aeroporto[*contadorAeroporto].codigoIATA), stdin);
        limparQuebraLinha(aeroporto[*contadorAeroporto].codigoIATA);
        limparBuffer();

        printf("Insira o Tipo: ");
        fgets(aeroporto[*contadorAeroporto].tipo, tamanhoNome, stdin);
        limparQuebraLinha(aeroporto[*contadorAeroporto].tipo);

        printf("Insira a Capacidade de Passageiros Anual: ");
        scanf("%d", &aeroporto[*contadorAeroporto].capacidade);
        limparBuffer();

        aeroporto[*contadorAeroporto].avioesCadastrados = 0;
        aeroporto[*contadorAeroporto].pistasDisponiveis = 0;
        (*contadorAeroporto)++;

        printf("\nAeroporto cadastrado com sucesso!\n");
    }
    else
    {
        printf("\nAeroporto lotado!\n");
    }
}

void visualizarAeroporto(Aeroporto aeroporto[], int contadorAeroporto){
    if (contadorAeroporto == 0)
    {
        printf("Voce nao tem Aeroporto cadastrado!\n");
        return;
    }

    int idAeroporto;
    printf("Insira o ID do Aeroporto para visualizar as informacoes: ");
    scanf("%d", &idAeroporto);

    for (int i = 0; i < contadorAeroporto; i++)
    {
        if (idAeroporto == aeroporto[i].idAeroporto)
        {
            printf("\n----------Aeroporto %d----------\n", i+1);
            printf("ID: %d\n", aeroporto[i].idAeroporto);
            printf("Nome: %s\n", aeroporto[i].nomeAeroporto);
            printf("Codigo IATA: %s\n", aeroporto[i].codigoIATA);
            printf("Tipo: %s\n", aeroporto[i].tipo);
            printf("Capacidade Passageiros Anual: %d\n", aeroporto[i].capacidade);
            printf("Avioes Cadastrados: %d\n", aeroporto[i].avioesCadastrados);
            printf("Pistas Disponiveis: %d\n", aeroporto[i].pistasDisponiveis);
            
            return;
        }
    }
    printf("Aeroporto nao localizado! Veirifique o ID e tente novamente!!\n");
}

void visualizarTodosAeroportos(Aeroporto aeroporto[], int contadorAeroporto){
    if (contadorAeroporto == 0)
    {
        printf("Voce nao tem Aeroporto cadastrado!\n");
        return;
    }
    
    for (int i = 0; i < contadorAeroporto; i++)
    {
        printf("\n----------Aeroporto %d----------\n", i+1);
        printf("ID: %d\n", aeroporto[i].idAeroporto);
        printf("Nome: %s\n", aeroporto[i].nomeAeroporto);
        printf("Codigo IATA: %s\n", aeroporto[i].codigoIATA);
        printf("Tipo: %s\n", aeroporto[i].tipo);
        printf("Capacidade Passageiros Anual: %d\n", aeroporto[i].capacidade);
        printf("Avioes Cadastrados: %d\n", aeroporto[i].avioesCadastrados);
        printf("Pistas Disponiveis: %d\n", aeroporto[i].pistasDisponiveis);
    }
}

void registrarAviaoAeroporto(Aeroporto aeroporto[], int contadorAeroporto, int idAeroporto){
    for (int i = 0; i < contadorAeroporto; i++)
    {
        if (idAeroporto == aeroporto[i].idAeroporto)
        {
            aeroporto[i].avioesCadastrados += 1;
            return;
        }
    }
}

void inicializarLista(Lista* lista){
    lista->proximo = NULL;
    lista->anterior = NULL;
}

int listaVazia(Lista* lista){
    return(lista->proximo == NULL);
}

void cadastrarAviao(Aeroporto aeroporto[], Lista* lista, int contadorAeroporto){
    if (contadorAeroporto == 0)
    {
        printf("Voce nao tem aeroporto para cadastrar Avioes!\nPrimeiro cadastre um aeroporto!\n");
        return;
    }
    else
    {
        Aviao* novo = (Aviao*)malloc(sizeof(Aviao));
        
        if (novo == NULL)
        {
            printf("Erro ao alocar memória!\n");
            return;
        }
        
        printf("\nVoce precisa cadastrar o Aviao em um aeroporto. Aeroportos disponiveis:\n");
        visualizarTodosAeroportos(aeroporto, contadorAeroporto);
        
        printf("\nInsira o ID do aeroporto para cadastrar o Aviao: ");
        int idAeroporto;
        scanf("%d", &idAeroporto);
        limparBuffer();
        registrarAviaoAeroporto(aeroporto, contadorAeroporto, idAeroporto);
    
        novo->idAeroporto = idAeroporto;
    
        printf("Insira o ID do Aviao: ");
        scanf("%d", &novo->idAviao);
        limparBuffer();

        printf("Insira o nome do Aviao: ");
        fgets(novo->nomeAviao, tamanhoNome, stdin);
        limparQuebraLinha(novo->nomeAviao);

        printf("Insira o modelo do Aviao: ");
        fgets(novo->modelo, tamanhoNome, stdin);
        limparQuebraLinha(novo->modelo);
        
        printf("Insira o fabricante do Aviao: ");
        fgets(novo->fabricante, tamanhoNome, stdin);
        limparQuebraLinha(novo->fabricante);
        
        printf("Insira o codigo do voo: ");
        scanf("%d", &novo->codigoVoo);
        
        printf("Insira a quantidade maxima de passageiros: ");
        scanf("%d", &novo->quantidade);
        
        printf("Insira a velocidade maxima: ");
        scanf("%d", &novo->velocidade);
        
        novo->proximo = NULL;
        if (listaVazia(lista))
        {
            lista->proximo = novo;
        } else
        {
            lista->anterior->proximo = novo;
        }
        lista->anterior = novo;
        printf("Aviao cadastrado com sucesso!\n");
    }

}

void listarAvioesAeroporto(Lista* lista){
    if (listaVazia(lista))
    {
        printf("Lista vazia!\n");
        return;
    }

    int idAeroporto;
    printf("Insira o ID do Aeroporto que deseja listar os Avioes: ");
    scanf("%d", &idAeroporto);

    Aviao* atual = lista->proximo;
    printf("Avioes no Aeroporto ID-%d:\n", idAeroporto);
    while (atual != NULL)
    {
        if (atual->idAeroporto == idAeroporto)
        {
            printf("ID Aviao: %d;\n", atual->idAviao);
            printf("ID Aeroporto: %d;\n", atual->idAeroporto);
            printf("Nome Aviao: %s;\n", atual->nomeAviao);
            printf("Modelo do Aviao: %s;\n", atual->modelo);
            printf("Codigo do Voo: %d;\n", atual->codigoVoo);
            printf("Quantidade Maxima de Passageiros: %d;\n", atual->quantidade);
            printf("Velocidade Maxima: %d;\n", atual->velocidade);
        }
        atual = atual->proximo;
    }
}

void listarAviaoId(Lista* lista){
    if (listaVazia(lista))
    {
        printf("Lista vazia!\n");
        return;
    }

    int idAviao;
    printf("Insira o ID do Aviao que deseja listar: ");
    scanf("%d", &idAviao);

    Aviao* atual = lista->proximo;
    printf("Aviao listado:\n");
    while (atual != NULL)
    {
        if (atual->idAviao == idAviao)
        {
            printf("ID Aviao: %d;\n", atual->idAviao);
            printf("ID Aeroporto: %d;\n", atual->idAeroporto);
            printf("Nome Aviao: %s;\n", atual->nomeAviao);
            printf("Modelo do Aviao: %s;\n", atual->modelo);
            printf("Codigo do Voo: %d;\n", atual->codigoVoo);
            printf("Quantidade Maxima de Passageiros: %d;\n", atual->quantidade);
            printf("Velocidade Maxima: %d;\n", atual->velocidade);
        }
        atual = atual->proximo;
    }
}

void atualizarAviao(Lista* lista){
    if (listaVazia(lista))
    {
        printf("Lista vazia!\n");
        return;
    }
    int idAviao;
    printf("Insira o ID do Aviao que deseja atualizar: ");
    scanf("%d", &idAviao);
    Aviao* atual = lista->proximo;
    while (atual != NULL)
    {
        if (atual->idAviao == idAviao)
        {
            char nomeAviao[tamanhoNome];
            printf("Insira o novo Nome do Aviao: ");
            getchar(); 
            fgets(nomeAviao, tamanhoNome, stdin);
            limparQuebraLinha(nomeAviao);
            strcpy(atual->nomeAviao, nomeAviao);
        
            char modelo[tamanhoNome];
            printf("Insira o novo Modelo do Aviao: ");
            fgets(modelo, tamanhoNome, stdin);
            limparQuebraLinha(modelo);
            strcpy(atual->modelo, modelo);

            char fabricante[tamanhoNome];
            printf("Insira o novo Fabricante do Aviao: ");
            fgets(fabricante, tamanhoNome, stdin);
            limparQuebraLinha(fabricante);
            strcpy(atual->fabricante, fabricante);
        
            printf("Insira o novo Codigo do Voo: ");
            scanf("%d", &atual->codigoVoo);
        
            printf("Insira a nova Quantidade Maxima de Passageiros: ");
            scanf("%d", &atual->quantidade);
        
            printf("Insira a nova Velocidade Maxima: ");
            scanf("%d", &atual->velocidade);

            printf("\n----------Aviao %d atualizado----------\n", idAviao);
            printf("ID Aviao: %d;\n", atual->idAviao);
            printf("ID Aeroporto: %d;\n", atual->idAeroporto);
            printf("Nome Aviao: %s;\n", atual->nomeAviao);
            printf("Modelo do Aviao: %s;\n", atual->modelo);
            printf("Fabricante: %s;\n", atual->fabricante);
            printf("Codigo do Voo: %d;\n", atual->codigoVoo);
            printf("Quantidade Maxima de Passageiros: %d;\n", atual->quantidade);
            printf("Velocidade Maxima: %d;\n", atual->velocidade);
            return;
        }
        atual = atual->proximo;
    }
    printf("Aviao nao encontrado!\n");
}

void removerAviao(Lista* lista, Aeroporto aeroporto[], int *contadorAeroporto){
    if (listaVazia(lista))
    {
        printf("Sem avioes no momento. Lista vazia!\n");
        return;
    }
    int idAviao;
    printf("Insira o ID do Aviao que deseja remover: ");
    scanf("%d", &idAviao);
    Aviao* atual = lista->proximo;
    Aviao* anterior = NULL;
    while (atual != NULL)
    {
        if (atual->idAviao == idAviao)
        {
            if (anterior == NULL) {
                lista->proximo = atual->proximo;
            } else {
                anterior->proximo = atual->proximo;
            }
            if (atual == lista->anterior) {
                lista->anterior = anterior;
            }
            for (int i = 0; i < (*contadorAeroporto); i++)
            {
                if (atual->idAeroporto == aeroporto[i].idAeroporto)
                {
                    aeroporto[i].avioesCadastrados -= 1;
                    break;
                }
            }
            printf("Aviao %d removido do Aeroporto %d\n", atual->idAviao, atual->idAeroporto);
            free(atual);
            return;
        }
        anterior = atual;
        atual = atual->proximo;
    }
    printf("Aviao nao encontrado!\n");
}

void cadastrarPista(Pista pistas[], int *qtdPistas, int contadorAeroporto, Aeroporto aeroporto[]){
    if (*qtdPistas >= tamanho) {
        printf("Limite maximo de pistas atingido.\n");
        return;
    }

    printf("--- Cadastro de Pista ---\n");

    printf("Aeroportos disponiveis:\n");
    visualizarTodosAeroportos(aeroporto, contadorAeroporto);

    printf("Insira o ID do aeroporto para associar a pista: ");
    int idAeroporto;
    scanf("%d", &idAeroporto);
    limparBuffer();
    
    Pista *nova = &pistas[*qtdPistas];
    nova->id = *qtdPistas + 1;
    nova->idAeroporto = idAeroporto;
    
    printf("Nome: ");
    fgets(nova->nomePista, tamanhoNome, stdin);
    nova->nomePista[strcspn(nova->nomePista, "\n")] = '\0';
    
    printf("Comprimento (m): ");
    scanf("%f", &nova->comprimento);
    limparBuffer();
    
    printf("Superficie: ");
    fgets(nova->superficie, tamanhoNome, stdin);
    nova->superficie[strcspn(nova->superficie, "\n")] = '\0';
    nova->qtdEspera = 0;
    (*qtdPistas)++;
    
    printf("Pista cadastrada com sucesso!\n");
}

void listarPistas(Pista pistas[], int qtdPistas, int idAeroporto) {
    int encontrou = 0;
    
    printf("--- Lista de Pistas do Aeroporto ID %d ---\n", idAeroporto);
    
    for (int i = 0; i < qtdPistas; i++) {
        if (pistas[i].idAeroporto == idAeroporto) {
            printf("ID: %d | Nome: %s | Comprimento: %.2fm | Superficie: %s\n",
                   pistas[i].id, pistas[i].nomePista, pistas[i].comprimento, pistas[i].superficie);
            encontrou = 1;
        }
    }
    if (!encontrou) printf("Nenhuma pista cadastrada para este aeroporto.\n");
}

int buscarPistaPorId(Pista pistas[], int qtdPistas, int idBusca) {
    for (int i = 0; i < qtdPistas; i++) {
        if (pistas[i].id == idBusca) return i;
    }
    
    return -1;
}

void atualizarPista(Pista pistas[], int qtdPistas) {
    int id;
    
    printf("Insira o ID da Pista que deseja atualizar: ");
    scanf("%d", &id);
    
    int i = buscarPistaPorId(pistas, qtdPistas, id);
    
    if (i == -1) {
        printf("Pista com ID %d nao encontrada.\n", id);
        return;
    }
    
    printf("--- Atualizar Pista ---\n");
    
    printf("Novo nome: ");
    getchar();
    fgets(pistas[i].nomePista, tamanhoNome, stdin);
    pistas[i].nomePista[strcspn(pistas[i].nomePista, "\n")] = '\0';
    
    printf("Novo comprimento (m): ");
    scanf("%f", &pistas[i].comprimento);
    limparBuffer();
    
    printf("Nova superficie: ");
    fgets(pistas[i].superficie, tamanhoNome, stdin);
    pistas[i].superficie[strcspn(pistas[i].superficie, "\n")] = '\0';
    
    printf("Pista atualizada com sucesso!\n");
}

void removerPista(Pista pistas[], int *qtdPistas) {
    int id;
    
    printf("Insira o ID da Pista que deseja remover: ");
    scanf("%d", &id);
    
    int i = buscarPistaPorId(pistas, *qtdPistas, id);
    
    if (i == -1) {
        printf("Pista com ID nao encontrada.\n");
        return;
    }
    
    for (int j = i; j < (*qtdPistas) - 1; j++) {
        pistas[j] = pistas[j + 1];
        pistas[j].id = j + 1;
    }
    
    (*qtdPistas)--;
    
    printf("Pista removida com sucesso!\n");
}

void adicionarAviaoFila(Pista pistas[], int qtdPistas, Lista* lista) {
    int idPista, idAviao;
    
    printf("Insira o ID da Pista para adicionar o aviao a fila de espera: ");
    scanf("%d", &idPista);
    
    int idProcurado = buscarPistaPorId(pistas, qtdPistas, idPista);
    
    if (idProcurado == -1) {
        printf("Pista nao encontrada!\n");
        return;
    }
    
    if (pistas[idProcurado].qtdEspera >= 20) {
        printf("Fila de espera cheia!\n");
        return;
    }
    
    printf("Insira o ID do Aviao para adicionar a fila: ");
    scanf("%d", &idAviao);
    
    Aviao* atual = lista->proximo;
    
    int existe = 0;
    
    while (atual != NULL) {
        if (atual->idAviao == idAviao) {
            existe = 1;
            break;
        }
        atual = atual->proximo;
    }
    
    if (!existe) {
        printf("Aviao nao encontrado!\n");
        return;
    }
    
    pistas[idProcurado].filaEspera[pistas[idProcurado].qtdEspera++] = idAviao;
    
    printf("Aviao %d adicionado a fila de espera da pista %s.\n", idAviao, pistas[idProcurado].nomePista);
}

void listarAvioesFila(Pista pistas[], int qtdPistas, Lista* lista) {
    int idPista;
    
    printf("Insira o ID da Pista para listar a fila de espera: ");
    scanf("%d", &idPista);
    
    int idProcurado = buscarPistaPorId(pistas, qtdPistas, idPista);
    
    if (idProcurado == -1) {
        printf("Pista nao encontrada!\n");
        return;
    }
    
    if (pistas[idProcurado].qtdEspera == 0) {
        printf("Nenhum aviao aguardando na fila desta pista.\n");
        return;
    }
    
    printf("Avioes na fila de espera da pista %s:\n", pistas[idProcurado].nomePista);
    
    for (int i = 0; i < pistas[idProcurado].qtdEspera; i++) {
        int idAviao = pistas[idProcurado].filaEspera[i];
        Aviao* atual = lista->proximo;
        while (atual != NULL) {
            if (atual->idAviao == idAviao) {
                printf("ID: %d | Nome: %s | Modelo: %s | Fabricante: %s\n", atual->idAviao, atual->nomeAviao, atual->modelo, atual->fabricante);
                break;
            }
            atual = atual->proximo;
        }
    }
}

void numeroAvioesFila(Pista pistas[], int qtdPistas) {
    int idPista;
    
    printf("Insira o ID da Pista: ");
    scanf("%d", &idPista);
    
    int idProcurado = buscarPistaPorId(pistas, qtdPistas, idPista);
    
    if (idProcurado == -1) {
        printf("Pista nao encontrada!\n");
        return;
    }
    
    printf("Numero de avioes aguardando na fila de decolagem: %d\n", pistas[idProcurado].qtdEspera);
}

void autorizarDecolagem(Pista pistas[], int qtdPistas) {
    int idPista;
    
    printf("Insira o ID da Pista: ");
    scanf("%d", &idPista);
    
    int idProcurado = buscarPistaPorId(pistas, qtdPistas, idPista);
    
    if (idProcurado == -1) {
        printf("Pista nao encontrada!\n");
        return;
    }
    
    if (pistas[idProcurado].qtdEspera == 0) {
        printf("Nenhum aviao aguardando na fila desta pista.\n");
        return;
    }
    
    int idAviao = pistas[idProcurado].filaEspera[0];
    
    for (int i = 0; i < pistas[idProcurado].qtdEspera - 1; i++) {
        pistas[idProcurado].filaEspera[i] = pistas[idProcurado].filaEspera[i + 1];
    }
    
    pistas[idProcurado].qtdEspera--;
    
    printf("Decolagem autorizada para o aviao ID %d na pista %s.\n", idAviao, pistas[idProcurado].nomePista);
}

void caracteristicasPrimeiroAviao(Pista pistas[], int qtdPistas, Lista* lista) {
    int idPista;
    
    printf("Insira o ID da Pista: ");
    scanf("%d", &idPista);
    
    int idProcurado = buscarPistaPorId(pistas, qtdPistas, idPista);
    
    if (idProcurado == -1) {
        printf("Pista nao encontrada!\n");
        return;
    }
    
    if (pistas[idProcurado].qtdEspera == 0) {
        printf("Nenhum aviao aguardando na fila desta pista.\n");
        return;
    }
    
    int idAviao = pistas[idProcurado].filaEspera[0];
    Aviao* atual = lista->proximo;
    
    while (atual != NULL) {
        if (atual->idAviao == idAviao) {
            printf("ID: %d | Nome: %s | Modelo: %s | Fabricante: %s | Codigo do Voo: %d | Passageiros: %d | Velocidade: %d\n",
                atual->idAviao, atual->nomeAviao, atual->modelo, atual->fabricante, atual->codigoVoo, atual->quantidade, atual->velocidade);
            return;
        }
        atual = atual->proximo;
    }
    
    printf("Aviao nao encontrado na base de dados!\n");
}

void totalAvioesEmEspera(Pista pistas[], int qtdPistas) {
    int total = 0;
    
    for (int i = 0; i < qtdPistas; i++) {
        total += pistas[i].qtdEspera;
    }
    
    printf("Numero total de avioes aguardando em todas as filas: %d\n", total);
}

int main(){
    Aeroporto aeroporto[tamanho];
    Lista lista;
    Pista pistas[tamanho];
    inicializarLista(&lista);

    int opcao = -1, contadorAeroporto = 0, qtdPistas = 0;
    
    while (opcao!=5)
    {
        printf("\nO que deseja fazer? \n");
        printf("1- Acessar Aeroporto;\n");
        printf("2- Acessar Avioes;\n");
        printf("3- Acessar Pistas;\n");
        printf("4- Controle Aereo;\n");
        printf("5- Sair;\n");
        
        scanf("%d", &opcao);
        
        switch (opcao)
        {
            case 1:
                printf("\nO que deseja fazer em Aeroporto?\n0- Sair; \n1- Cadastrar Dados do Aeroporto; \n2- Visualizar Informacoes do Aeroporto;\n3- Visualizar Informacoes de todos Aeroportos;\n");
                int caseUm;
                scanf("%d", &caseUm);
                switch (caseUm)
                {
                case 1:
                    cadastrarAeroporto(aeroporto, &contadorAeroporto);
                    break;

                case 2:
                    visualizarAeroporto(aeroporto, contadorAeroporto);
                    break;

                case 3:
                    visualizarTodosAeroportos(aeroporto, contadorAeroporto);
                    break;
                
                default:
                    printf("Opcao invalida!\n");
                    break;
                }
                
                break;

            case 2:
                printf("\nO que deseja fazer em Avioes?\n0- Sair; \n1- Cadastrar Aviao no Aeroporto; \n2- Listar Todos os Avioes do Aeroporto; \n3- Recuperar Aviao do Aeroporto por ID; \n4- Atualizar Aviao do Aeroporto; \n5- Remover Aviao do Aeroporto;\n");
                int caseDois;
                scanf("%d", &caseDois);
                switch (caseDois)
                {
                case 1:
                    cadastrarAviao(aeroporto, &lista, contadorAeroporto);
                    break;
                
                case 2:
                    listarAvioesAeroporto(&lista);
                    break;
                
                case 3:
                    listarAviaoId(&lista);
                    break;
                    
                case 4:
                    atualizarAviao(&lista);
                    break;
                
                case 5:
                    removerAviao(&lista, aeroporto, &contadorAeroporto);
                    break;

                default:
                    break;
                }
                break;

            case 3: 
                printf("\nO que deseja fazer em Pistas?\n0- Sair; \n1- Cadastrar Pista no Aeroporto; \n2- Listar Todas as Pistas do Aeroporto; \n3- Recuperar Pista do Aeroporto por ID; \n4- Atualizar Pista do Aeroporto; \n5- Remover Pista do Aeroporto;\n");
                int caseTres;
                scanf("%d", &caseTres);
                switch (caseTres)
                {
                case 1:
                    cadastrarPista(pistas, &qtdPistas, contadorAeroporto, aeroporto);
                    break;
                
                case 2: {
                    int idAeroporto;
                    printf("Insira o ID do Aeroporto para listar as pistas:\n");
                    scanf("%d", &idAeroporto);
                    listarPistas(pistas, qtdPistas, idAeroporto);
                    break;
                }
                case 3: {
                    int id;
                    printf("Insira o ID da Pista que deseja visualizar:\n");
                    scanf("%d", &id);
                    int idProcurado = buscarPistaPorId(pistas, qtdPistas, id);
                    if (idProcurado != -1) {
                        printf("ID: %d | Nome: %s | Comprimento: %.2fm | Superficie: %s | Aeroporto ID: %d\n",
                            pistas[idProcurado].id, pistas[idProcurado].nomePista, pistas[idProcurado].comprimento, pistas[idProcurado].superficie, pistas[idProcurado].idAeroporto);
                    } else {
                        printf("Pista com ID %d nao encontrada.\n", id);
                    }
                    break;
                }
                case 4:
                    atualizarPista(pistas, qtdPistas);
                    break;
                
                case 5:
                    removerPista(pistas, &qtdPistas);
                    break;

                default:
                    break;
                }
                break;
                
            case 4: 
                printf("\nO que deseja fazer em Controle Aereo?\n0- Sair; \n1- Adicionar Aviao a fila de espera de uma Pista do Aeroporto; \n2- Listar Todos os Avioes da Fila de Espera de uma Pista; \n3- Listar o numero de Avioes aguardando na fila de decolagem de uma Pista; \n4- Autorizar a decolagem do primeiro aviao da fila de uma pista; \n5- Listar as caractiristicas do primeiro aviao da fila de uma pista; \n6- Listar o numero total de avioes aguardando em filas de espera;\n");
                int caseQuatro;
                scanf("%d", &caseQuatro);
                switch (caseQuatro) {
                    case 1:
                        adicionarAviaoFila(pistas, qtdPistas, &lista);
                        break;
                    case 2:
                        listarAvioesFila(pistas, qtdPistas, &lista);
                        break;
                    case 3:
                        numeroAvioesFila(pistas, qtdPistas);
                        break;
                    case 4:
                        autorizarDecolagem(pistas, qtdPistas);
                        break;
                    case 5:
                        caracteristicasPrimeiroAviao(pistas, qtdPistas, &lista);
                        break;
                    case 6:
                        totalAvioesEmEspera(pistas, qtdPistas);
                        break;
                    default:
                        break;
                }
                break;
                
            default:
                if (opcao!=5)
                {
                    printf("Opcao invalida!\n");
                }
                break;
        }
    }
    printf("Obrigado por utilizar o sistema de gerenciamento de aeroportos!\nEncerrando...\n");
    
    return 0;
}