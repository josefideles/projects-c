#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 100

typedef struct endereco{
    char rua[50];
    int numero;
    char complemento[50];
    char bairro[30];
    int cep;
    char cidade[50];
    char estado[50];
    char pais[50];
} Endereco;

typedef struct telefone{
    int ddd;
    int numero;
} Telefone;

typedef struct aniversario{
    int dia;
    int mes;
    int ano;
} Aniversario;

typedef struct agenda{
    char nome[30];
    char email[30];
    Endereco endereco;
    Telefone telefone;
    Aniversario aniversario;
    char observacoes[100];
} Agenda;

void inserirPessoa(Agenda agenda[], int *contador){
    if(*contador<tamanho){
        printf("Insira os dados da %d pessoa\n", *contador+1);

        puts("Nome:");
        scanf("%30[^\n]", agenda[*contador].nome);

        puts("Email:");
        scanf("%30[^\n]", agenda[*contador].email);

        puts("Rua:");
        scanf("%50[^\n]", agenda[*contador].endereco.rua);

        puts("Numero da residencia:");
        scanf("%d", &agenda[*contador].endereco.numero);

        puts("Complemento:");
        scanf("%50[^\n]", agenda[*contador].endereco.complemento);

        puts("Bairro:");
        scanf("%30[^\n]", agenda[*contador].endereco.bairro);

        puts("CEP:");
        scanf("%d", &agenda[*contador].endereco.cep);

        puts("Cidade:");
        scanf("%50[^\n]", agenda[*contador].endereco.cidade);

        puts("Estado:");
        scanf("%50[^\n]", agenda[*contador].endereco.estado);

        puts("Pais:");
        scanf("%50[^\n]", agenda[*contador].endereco.pais);

        puts("DDD do Telefone:");
        scanf("%d", &agenda[*contador].telefone.ddd);

        puts("Numero do Telefone:");
        scanf("%d", &agenda[*contador].telefone.numero);

        puts("Dia de aniversario:");
        scanf("%d", &agenda[*contador].aniversario.dia);

        puts("Mes de aniversario:");
        scanf("%d", &agenda[*contador].aniversario.mes);

        puts("Ano de nascimento:");
        scanf("%d", &agenda[*contador].aniversario.ano);
        getchar();

        puts("Observacoes:");
        scanf("%100[^\n]", agenda[*contador].observacoes);

        (*contador) ++;

        puts("CONTATO SALVO!!\n");
    }else{
        puts("Sua agenda telefonica esta cheia!!");
}
}

void imprimirNomeEmailTelefone(Agenda agenda[], int contador){
    if(contador==0){
        puts("A sem contatos salvos!! Aperte 1 para inserir um contato.");
    }else{
        for(int i=0; i<contador; i++){
            printf("--------------------------------\n");
            printf("|Contato %d|\n", i+1);
            printf("Nome: %s\n", agenda[i].nome);
            printf("Telefone: (%d) %d\n", agenda[i].telefone.ddd, agenda[i].telefone.numero);
            printf("E-mail: %s\n", agenda[i].email);
        }
        printf("\n");
    }
}

void imprimirTodosDados(Agenda agenda[], int contador){
    if(contador==0){
        puts("A sem contatos salvos!! Aperte 1 para inserir um contato.");
    }else{
        for(int i=0; i<contador; i++){
            printf("--------------------------------\n");
            printf("|Contato %d|\n", i+1);
            printf("Nome: %s\n", agenda[i].nome);
            printf("E-mail: %s\n", agenda[i].email);

            printf("Endereco: %s, %d, %s, %s, %d, %s, %s, %s\n", 
            agenda[i].endereco.rua, agenda[i].endereco.numero, 
            agenda[i].endereco.complemento, agenda[i].endereco.bairro, 
            agenda[i].endereco.cep, agenda[i].endereco.cidade, 
            agenda[i].endereco.estado, agenda[i].endereco.pais);

            printf("Telefone: (%d) %d\n", agenda[i].telefone.ddd, agenda[i].telefone.numero);
            printf("Aniversario: %d/%d/%d\n", agenda[i].aniversario.dia, agenda[i].aniversario.mes, agenda[i].aniversario.ano);
            printf("Observacoes: %s\n", agenda[i].observacoes);
        }
        printf("\n");
    }
}

int main(){
    Agenda agenda[tamanho];
    int contador = 0;
    int controle;

    do{
        puts("-----------AGENDA TELEFONICA-----------\n");
        puts("Selecione a opcao que deseja fazer:");
        puts("1-Inserir nova pessoa");
        puts("2-Imprimir nome, telefone e e-mail");
        puts("3-Imprime todos os dados");
        puts("4-Encerrar programa");
        scanf("%d", &controle);
        getchar();
        switch(controle){
            case 1:
                inserirPessoa(agenda, &contador);
                break;
            case 2:
                imprimirNomeEmailTelefone(agenda, contador);
                break;
            case 3:
                imprimirTodosDados(agenda, contador);
                break;
            case 4:
                printf("Programa encerrado!!");
                break;
            default:
                printf("Opcao invalida!! Tente novamente...\n");
        }
    }while(controle!=4);
    return 0;
}