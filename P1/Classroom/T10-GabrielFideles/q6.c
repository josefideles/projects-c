#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define tamanho 2

typedef struct ingredientes{
    char nome[25];
    int quantidadeIngrediente;
} Ingredientes;

typedef struct receita{
    char nome[25];
    int quantidadeIngredientesReceita;
    Ingredientes ingredientes[10];
} Receita;

void removeNovaLinha(char *string){
    size_t len = strlen(string);
    if (len>0 && string[len-1] == '\n') {
        string[len-1] = '\0';
    }
}

void lerReceita(Receita receita[]){
    for(int i = 0; i < tamanho; i++){
        printf("Nome da receita %d:\n", i+1);
        getchar();
        fgets(receita[i].nome, 25, stdin);
        removeNovaLinha(receita[i].nome);

        printf("Quantidade de ingredientes da receita:\n");
        scanf("%d", &receita[i].quantidadeIngredientesReceita);

        for(int c=0; c<receita[i].quantidadeIngredientesReceita; c++){
            printf("Nome do ingrediente %d:\n", c + 1);
            getchar();
            fgets(receita[i].ingredientes[c].nome, 25, stdin);
            removeNovaLinha(receita[i].ingredientes[c].nome);
            
            printf("Quantidade do ingrediente %d:\n", c+1);
            scanf("%d", &receita[i].ingredientes[c].quantidadeIngrediente);
        }
        printf("---------------------------------\n");
    }
}

void imprimirReceita(Receita receita, int i){
    printf("--------------------------------\n");
    printf("| Receita %d |\n", i+1);
    printf("Nome: %s\n", receita.nome);
    printf("%d ingredientes para a receita:\n", receita.quantidadeIngredientesReceita);
    for(int j = 0; j < receita.quantidadeIngredientesReceita; j++){
        printf("- %s: %d\n", receita.ingredientes[j].nome, receita.ingredientes[j].quantidadeIngrediente);
    }
    printf("--------------------------------\n");
}

void pesquisarReceita(Receita receita[]){
    char nome[25];
    printf("Insira o nome da receita:\n");
    getchar();
    fgets(nome, 25, stdin);
    removeNovaLinha(nome);

    int encontrado = 0;
    for(int i=0; i<tamanho; i++) {
        if(strcmp(nome, receita[i].nome) == 0){
            imprimirReceita(receita[i], i);
            encontrado = 1;
            break;
        }
    }
    if(!encontrado) {
        printf("Receita nao encontrada!!\n");
    }
}

int main(){
    Receita receita[tamanho];
    int controle;

    lerReceita(receita);

    do{
        puts("-----------LIVRO DE RECEITAS-----------\n");
        puts("Selecione a opcao que deseja fazer:");
        puts("1 - Procurar receita");
        puts("2 - Encerrar programa");
        scanf("%d", &controle);
        
        switch(controle){
            case 1:
                pesquisarReceita(receita);
                break;
            case 2:
                printf("Programa encerrado!!\n");
                break;
            default:
                printf("Opcao invalida!! Tente novamente...\n");
                break;
        }
    } while(controle != 2);

    return 0;
}