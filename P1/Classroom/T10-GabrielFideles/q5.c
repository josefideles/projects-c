#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 5

typedef struct produtos{
    int codigo;
    char nome[15];
    float preco;
    int quantidade;
} Produtos;

void inserirProduto(Produtos produto[], int *contador){
    for(int i = 0; i<tamanho; i++){
        printf("Insira os dados do %d produto\n", *contador+1);

        puts("Codigo:");
        scanf("%d", &produto[*contador].codigo);
        getchar();

        printf("Nome: \n");
        fgets(produto[*contador].nome, 15, stdin);

        puts("Preco:");
        scanf("%f", &produto[*contador].preco);

        puts("Quantidade:");
        scanf("%d", &produto[*contador].quantidade);

        (*contador) ++;

        puts("PRODUTO CADASTRADO!!\n");
    }
}

void lerPedido(Produtos produto[]){
    int codigo, quantidade;
    do{
        printf("Insira o codigo do produto para fazer o pedido:\n");
        scanf("%d", &codigo);
        if(codigo != 0){
            printf("Insira a quantidade do produto:\n");
            scanf("%d", &quantidade);

            for(int i=0; i<tamanho; i++){
                if(codigo == produto[i].codigo){
                    if(quantidade <= produto[i].quantidade){
                        printf("Pedido confirmado!!\nProduto: %s", produto[i].nome);
                        printf("Quantidade atualizada de %d para %d!\n", produto[i].quantidade, produto[i].quantidade - quantidade);
                        produto[i].quantidade = produto[i].quantidade - quantidade;
                        printf("---------------------------------------\n");
                        break;
                    }else{
                        printf("Produto: %s\nQuantidade insuficiente para a demanda\n", produto[i].nome);
                        printf("---------------------------------------\n");
                        break;
                    }
                }else if(codigo != produto[i].codigo && i>=4){
                    printf("Codigo nao localizado!\n");
                    printf("---------------------------------------\n");
                    break;
                }
            }
        }
    }while(codigo!=0);
}

int main(){
    Produtos produto[tamanho];
    int contador = 0;

    inserirProduto(produto, &contador);
    lerPedido(produto);

    return 0;
}