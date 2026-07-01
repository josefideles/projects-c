//Criado por GabrielFideles em 2025-03-20
/*Questao: O sistema de agenda deve manter um vetor de contatos. Um contato padrão tem: nome, e-mail, telefone, endereço e data do aniversário. O programa da agenda deve manter um menu de opções do programa: incluir contato, excluir contato, listar contatos, consultar dados de um contato por nome e sair. Requisitos:
- Use Struct para representar um contato, um endereço e uma data. Imagine que um elemento do vetor representará um struct contato.
- Use typedef para definir um novo tipo Contato para a struct contato para facilitar os códigos (Assim você usará “Contato” em vez de “struct contato”).
- Cada opção do menu deverá ser implementada em uma função separada no C.
- Para cada função criada, indique a ordem de complexidade O de sua implementação (adicione um comentário acima de cada função no código).
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define tamanhoVetor 3

typedef struct endereco{
    char rua[30];
    int numero;
    char bairro[30];
} Endereco;

typedef struct aniversario{
    int dia;
    int mes;
    int ano;
} Aniversario;

typedef struct contato{
    char nome[30];
    char email[30];
    int telefone;
    Endereco endereco;
    Aniversario aniversario;
} Contato;

void incluirContato(Contato contato[], int *contador){
    if (*contador < tamanhoVetor)
    {
        printf("Nome:\n");
        fgets(contato[*contador].nome, 30, stdin);
        fflush(stdin);
        
        printf("Email:\n");
        fgets(contato[*contador].email, 30, stdin);
        fflush(stdin);
        
        printf("Telefone:\n");
        scanf("%d", &contato[*contador].telefone);
        fflush(stdin);
        
        printf("Rua:\n");
        fgets(contato[*contador].endereco.rua, 30, stdin);
        fflush(stdin);

        printf("Numero:\n");
        scanf("%d", &contato[*contador].endereco.numero);
        fflush(stdin);
        
        printf("Bairro:\n");
        fgets(contato[*contador].endereco.bairro, 30, stdin);
        fflush(stdin);
        
        printf("Data aniversario:\n");
        scanf("%d %d %d", &contato[*contador].aniversario.dia,
            &contato[*contador].aniversario.mes,
            &contato[*contador].aniversario.ano);

        (*contador)++;
    }
    else
    {
        printf("Agenda cheia!\n");
    }
}

void excluirContato(Contato contato[], int *contador){
    char nomeBuscado[30];
    int encontrado = 0;

    printf("Insira o nome para excluir:\n");
    fgets(nomeBuscado, 30, stdin);
    fflush(stdin);

    for (int i = 0; i < (*contador); i++)
    {
        if (strcmp(nomeBuscado, contato[i].nome) == 0)
        {
            for (int j = i; j < ((*contador)-1); j++)
            {
                contato[j] = contato[i+1];
                /*
                strcpy(contato[j].nome, contato[j+1].nome);
                strcpy(contato[j].email, contato[j+1].email);
                contato[j].telefone = contato[j+1].telefone;
                contato[j].endereco = contato[j+1].endereco;
                contato[j].aniversario = contato[j+1].aniversario;
                */
            }
            (*contador) --;
            return;
        }
        if (!encontrado)
        {
            printf("Nome nao encontrado!\n");
        }
        
    }
}

void listarContatos(Contato contato[], int contador){
    for (int i = 0; i < contador; i++)
    {
        printf("Nome: %s\n", contato[i].nome);
        printf("Email: %s\n", contato[i].email);
        printf("Telefone: %d\n", contato[i].telefone);
        printf("Endereco: %s, %d, %s\n", contato[i].endereco.rua, 
            contato[i].endereco.numero, 
            contato[i].endereco.bairro);
        printf("Data aniversario: %d, %d, %d\n", contato[i].aniversario.dia,
            contato[i].aniversario.mes,
            contato[i].aniversario.ano);
    }
}

void consultarNome(Contato contato[], int contador){
    char nomeBuscado[30];
    
    printf("Insira o nome do contato:\n");
    fgets(nomeBuscado, 30, stdin);
    fflush(stdin);
    
    for (int i = 0; i < contador; i++)
    {
        if (strcmp(nomeBuscado, contato[i].nome)==0)
        {
            printf("Nome: %s\n", contato[i].nome);
            printf("Email: %s\n", contato[i].email);
            printf("Telefone:\n");
            printf("Endereco: %s, %d, %s\n", contato[i].endereco.rua, 
                contato[i].endereco.numero, 
                contato[i].endereco.bairro);
            printf("Data aniversario: %d, %d, %d\n", contato[i].aniversario.dia,
                contato[i].aniversario.mes,
                contato[i].aniversario.ano);
        }
        else
        {
            printf("Nome nao encontrado!\n");
        }
    }
}

int main(){
    Contato contato[tamanhoVetor];
    int controle, contador = 0;

    do
    {
        printf("Selecione a opcao que deseja realizar:\n"
            "0- Encerrar programa;\n"
            "1- Incluir contato;\n"
            "2- Excluir contato;\n"
            "3- Listar numeros;\n"
            "4- Consultar dados por nome;\n");

        scanf("%d", &controle);
        fflush(stdin);
        switch (controle)
        {
            case 1:
                incluirContato(contato, &contador);
                break;
            case 2:
                excluirContato(contato, &contador);
                break;
            case 3:
                listarContatos(contato, contador);      
                break;
            case 4:
                consultarNome(contato, contador);
                break;

            default:
                if (controle!=0)
                {
                    printf("Codigo invalido!\n");
                }
                break;
        }
    } while (controle != 0);
    return 0;
}