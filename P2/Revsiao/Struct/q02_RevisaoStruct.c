//Criado por GabrielFideles em 2025-03-20
//Questao: Crie uma struct chamada Contato contendo nome, telefone e e-mail. Declare um vetor para armazenar até 10 contatos. Permita que o usuário cadastre contatos e busque um contato pelo nome.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define tamanhoVetor 3

typedef struct contato
{
    char nome[30];
    int telefone;
    char email[30];
} Contato;

void cadastrarContato(Contato contato[]){
    for (int i = 0; i < tamanhoVetor; i++)
    {
        printf("Nome:\n");
        fgets(contato[i].nome, 30, stdin); //metodo para pegar string (variavel, tamanho, formaEntrada): "stdin", metodo de entrada do teclado
        fflush(stdin); //remover lixo, espaco que o teclado deixa ao ler um dado

        printf("Telefone:\n");
        scanf("%d", &contato[i].telefone);
        fflush(stdin);

        printf("Email:\n");
        fgets(contato[i].email, 30, stdin);
        fflush(stdin);
    }
}

void buscarContato(Contato contato[]){
    char nomeBuscado[30];
    printf("Insira o nome que deseja buscar:\n");
    fgets(nomeBuscado, 30, stdin);
    fflush(stdin);

    for (int i = 0; i < tamanhoVetor; i++)
    {
        if (strcmp(nomeBuscado, contato[i].nome)==0) // strcmp compara duas strings, eu estou comparando para saber se esstas strings sao iguais
        {
            printf("Nome: %s", contato[i].nome);
            printf("Telefone: %d\n", contato[i].telefone);
            printf("Email: %s\n", contato[i].email);
        }
        
    }
    
}

/*
void imprimirContatos(Contato contato[]){
    for (int i = 0; i < tamanhoVetor; i++)
    {
        printf("Nome: %s\n", contato[i].nome);
        printf("Telefone: %d\n", contato[i].telefone);
        printf("Email: %s\n", contato[i].email);
    }
    
}
*/

int main(){
    Contato contato[tamanhoVetor];
    
    cadastrarContato(contato);
    buscarContato(contato);
    return 0;
}