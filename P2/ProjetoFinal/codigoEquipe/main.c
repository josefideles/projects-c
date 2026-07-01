//Criado por GabrielFideles em 2025-05-03
/*Equipe:
23210427 - Bruno Martins Gomes
23211608 - José Gabriel Fideles Silva
22210149- Lucas Araujo Lisboa
23210861 - Sâmara Alves Pereira*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define tamanho 3
#define tamanhoNome 50

typedef struct aeroporto{
    int idAeroporto;
    char nomeAeroporto[tamanhoNome];
    char codigoIATA[3];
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
    char nomePista[tamanhoNome];
    float comprimento;
    char superficie[tamanhoNome];
    int avioes;
} Pista;

void limparQuebraLinha(char *str){
    size_t len = strlen(str);
    if (len > 0 && str[len-1] == '\n')
    {
        str[len-1] = '\0';
    }
}

void cadastrarAeroporto(Aeroporto aeroporto[], int *contadorAeroporto){  //aeroporto deve ser implementada com um scruct simples
    if (*contadorAeroporto < tamanho)
    {
        printf("Insira o ID:\n");
        scanf("%d", &aeroporto[*contadorAeroporto].idAeroporto);

        printf("Insira o Nome:\n");
        getchar(); 
        fgets(aeroporto[*contadorAeroporto].nomeAeroporto, tamanhoNome, stdin);
        limparQuebraLinha(aeroporto[*contadorAeroporto].nomeAeroporto);

        printf("Insira o Codigo IATA:\n");
        getchar(); 
        fgets(aeroporto[*contadorAeroporto].codigoIATA, 3, stdin);
        limparQuebraLinha(aeroporto[*contadorAeroporto].codigoIATA);

        printf("Insira o Tipo:\n");
        getchar(); 
        fgets(aeroporto[*contadorAeroporto].tipo, tamanhoNome, stdin);
        limparQuebraLinha(aeroporto[*contadorAeroporto].tipo);

        printf("Insira o Capacidade Passageiros Anual:\n");
        scanf("%d", &aeroporto[*contadorAeroporto].capacidade);

        aeroporto[*contadorAeroporto].avioesCadastrados = 0;
        aeroporto[*contadorAeroporto].pistasDisponiveis = 0;

        (*contadorAeroporto)++;

        printf("Aeroporto cadastrado!!\n");
    }
    else
    {
        printf("Aeroporto lotado!\n");
    }
}

void visualizarAeroporto(Aeroporto aeroporto[], int contadorAeroporto){
    if (contadorAeroporto == 0)
    {
        printf("Voce nao tem Aeroporto cadastrado!\n");
        return;
    }

    int idAeroporto;
    printf("Insira o ID do Aeroporto para visualizar as informacoes:\n");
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
        printf("Voce nao tem Aeroporto para cadastrar Avioes!\nPrimeiro cadastre um Aeroporto!!\n");
        return;
    }
    else
    {
        Aviao* novo = (Aviao*)malloc(sizeof(Aviao));
        
        if (novo == NULL)
        {
            printf("Erro ao alocar memoria!\n");
            return;
        }
        
        printf("\nVoce precisa cadastrar o aviao em um Aeroporto. Aeroportos disponiveis:\n");
        visualizarTodosAeroportos(aeroporto, contadorAeroporto);
        
        printf("\nInsira o ID do Aeroporto para cadastrar o Aviao:\n");
        int idAeroporto;
        scanf("%d", &idAeroporto);
        registrarAviaoAeroporto(aeroporto, contadorAeroporto, idAeroporto);
    
        novo->idAeroporto = idAeroporto;
    
        printf("Insira o ID do Aviao:\n");
        scanf("%d", &novo->idAviao);
        
        char nomeAviao[tamanhoNome];
        printf("Insira o Nome do Aviao:\n");
        getchar(); 
        fgets(nomeAviao, tamanhoNome, stdin);
        limparQuebraLinha(nomeAviao); //mudar entrada de dados e limpar o buffer
        strcpy(novo->nomeAviao, nomeAviao);
    
        char modelo[tamanhoNome];
        printf("Insira o Modelo do Aviao:\n");
        getchar();
        fgets(modelo, tamanhoNome, stdin);
        limparQuebraLinha(modelo);
        strcpy(novo->modelo, modelo);
    
        printf("Insira o Codigo do Voo:\n");
        scanf("%d", &novo->codigoVoo);
    
        printf("Insira a Quantidade Maxima de Passageiros:\n");
        scanf("%d", &novo->quantidade);
    
        printf("Insira a Velocidade Maxima:\n");
        scanf("%d", &novo->velocidade);
        
    
        if (listaVazia(lista))
        {
            lista->proximo = novo;
        } else
        {
            lista->anterior->proximo = novo;
        }
        
        lista->anterior = novo;
        
        printf("Aviao cadastrado com sucesso!");
    }

}

void quantidadeAvioes(Lista* lista, int qtdAvioes){
    qtdAvioes = 0;

    if (listaVazia(lista))
    {
        printf("Lista vazia!\n");
        return;
    }
    
    else
    {
        Aviao* atual = lista->proximo;
        
        while (atual != NULL)
        {
            atual = atual->proximo;
            qtdAvioes++;
        }
    }
}

void listarAvioesAeroporto(Lista* lista){
    if (listaVazia(lista))
    {
        printf("Lista vazia!\n");
        return;
    }

    int idAeroporto;
    printf("Insira o ID do Aeroporto que deseja listar os Avioes:\n");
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
    printf("Insira o ID do Aviao que deseja listar:\n");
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
    printf("Insira o ID do Aviao que deseja atualizar:\n");
    scanf("%d", &idAviao);

    Aviao* atual = lista->proximo;
    printf("Aviao listado:\n");
    while (atual != NULL)
    {
        if (atual->idAviao == idAviao)
        {
            char nomeAviao[tamanhoNome];
            printf("Insira o novo Nome do Aviao:\n");
            getchar(); 
            fgets(nomeAviao, tamanhoNome, stdin);
            limparQuebraLinha(nomeAviao); //mudar entrada de dados e limpar o buffer
            strcpy(atual->nomeAviao, nomeAviao);
        
            char modelo[tamanhoNome];
            printf("Insira o novo Modelo do Aviao:\n");
            getchar();
            fgets(modelo, tamanhoNome, stdin);
            limparQuebraLinha(modelo);
            strcpy(atual->modelo, modelo);
        
            printf("Insira o novo Codigo do Voo:\n");
            scanf("%d", &atual->codigoVoo);
        
            printf("Insira a nova Quantidade Maxima de Passageiros:\n");
            scanf("%d", &atual->quantidade);
        
            printf("Insira a nova Velocidade Maxima:\n");
            scanf("%d", &atual->velocidade);

            printf("\n----------Aviao %d atualizado----------\n", idAviao);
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

void removerAviao(Lista* lista, Aeroporto aeroporto[], int *contadorAeroporto){
    if (listaVazia(lista))
    {
        printf("Sem avioes no momento. Lista vazia!\n");
        return;
    }
    
    int idAviao;
    printf("Insira o ID do Aviao que deseja remover:\n");
    scanf("%d", &idAviao);

    Aviao* atual = lista->proximo;
    
    while (atual != NULL)
    {
        if (atual->idAviao == idAviao)
        {
            lista->proximo = lista->proximo->proximo;

            if(lista->proximo == NULL)
            {
                lista->anterior = NULL;
            }
        }
        atual = atual->proximo;
    }
    
    printf("Aviao %d removido do Aeroporto %d\n", atual->idAviao, atual->idAeroporto);
    
    for (int i = 0; i < (*contadorAeroporto); i++)
    {
        if (atual->idAeroporto == aeroporto[i].idAeroporto)
        {
            aeroporto[i].avioesCadastrados -= 1;
            return;
        }
    }

    free(atual);
}

int main(){
    Aeroporto aeroporto[tamanho];
    Lista lista;
    inicializarLista(&lista);

    int opcao = -1, contadorAeroporto = 0;
    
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
            case 1: //1. Aeroporto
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

            case 2: //2. Aviões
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

            case 3: //3. Pistas
                printf("\nO que deseja fazer em Pistas?\n0- Sair; \n1- Cadastrar Pista no Aeroporto; \n2- Listar Todas as Pistas do Aeroporto; \n3- Recuperar Pista do Aeroporto por ID; \n4- Atualizar Pista do Aeroporto; \n5- Remover Pista do Aeroporto;\n");
                int caseTres;
                scanf("%d", &caseTres);
                switch (caseTres)
                {
                case 1:
                    // 1- Cadastrar Pista no Aeroporto;
                    break;
                
                case 2:
                    // 2- Listar Todas as Pistas do Aeroporto;
                    break;
                
                case 3:
                    // 3- Recuperar Pista do Aeroporto por ID;
                    break;
                    
                case 4:
                    // 4- Atualizar Pista do Aeroporto;
                    break;
                
                case 5:
                    // 5- Remover Pista do Aeroporto;
                    break;

                default:
                    break;
                }
                break;
                
            case 4: //4. Controle Aéreo
                printf("\nO que deseja fazer em Controle Aereo?\n0- Sair; \n1- Adicionar Avião a fila de espera de uma Pista do Aeroporto; \n2 Listar Todos os Aviões da Fila de Espera de uma Pista; \n3 Listar o número de aviões aguardando na fila de decolagem de uma Pista; \n4.4 Autorizar a decolagem do primeiro avião da fila de uma pista; \n4.5 Listar as características do primeiro avião da fila de uma pista; \n4.6 Listar o número total de aviões aguardando em filas de espera;\n");
                int caseQuatro;
                scanf("%d", &caseQuatro);
                break;
                
            default:
                if (opcao!=5)
                {
                    printf("Opcao invalida!\n");
                }
                break;
        }
    }
    
    return 5;
}