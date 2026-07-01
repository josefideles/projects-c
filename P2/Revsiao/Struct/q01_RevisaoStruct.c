//Criado por GabrielFideles em 2025-03-20
//Questao: Crie uma struct chamada Produto com os seguintes campos: nome, preço e quantidade. Declare um vetor de Produto para armazenar 5 produtos. Peça ao usuário para preencher os dados de cada produto e depois exiba as informações de todos os produtos cadastrados.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct produto
    {
        char nome[30];
        float preco;
        int quantidade;
    } Produto;

int main(){
    Produto produto[3];

    printf("Insira as informacoes do produto:\n");
    
    for (int i = 0; i < 3; i++)
    {
        printf("Nome:\n");
        fgets(produto[i].nome, 30, stdin);
        printf("Preco:\n");
        scanf("%f", &produto[i].preco);
        printf("Quantidade:\n");
        scanf("%d", &produto[i].quantidade);
        getchar();
    }
    
    for (int i = 0; i < 3; i++)
    {
        printf("Nome:%s\n",produto[i].nome);
        printf("Preco:%.2f\n",produto[i].preco);
        printf("Quantidade:%d\n",produto[i].quantidade);
    }
    return 0;
}   