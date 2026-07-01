#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define tamanho 5

typedef struct filme{
    char nome[20];
    int ano;
    int duracao;
} Filme;

typedef struct diretor{
    char nome[20];
    int quantidadeFilmes;
    Filme* filmes;
} Diretor;

void removeNovaLinha(char *string){
    size_t len = strlen(string);
    if (len>0 && string[len-1] == '\n') {
        string[len-1] = '\0';
    }
}

void lerDiretores(Diretor diretor[]){
    for(int i=0; i < tamanho; i++){
        printf("Nome do diretor %d:\n", i+1);
        getchar();
        fgets(diretor[i].nome, 20, stdin);
        removeNovaLinha(diretor[i].nome);

        printf("Quantidade de filmes de %s:\n", diretor[i].nome);
        scanf("%d", &diretor[i].quantidadeFilmes);

        diretor[i].filmes = (Filme*) malloc(diretor[i].quantidadeFilmes * sizeof(Filme));

        for (int j=0; j<diretor[i].quantidadeFilmes; j++) {
            printf("Nome do filme %d:\n", j+1);
            getchar();
            fgets(diretor[i].filmes[j].nome, 20, stdin);
            removeNovaLinha(diretor[i].filmes[j].nome);

            printf("Ano do filme %d:\n", j+1);
            scanf("%d", &diretor[i].filmes[j].ano);

            printf("Duracao do filme %d: (em minutos)\n", j+1);
            scanf("%d", &diretor[i].filmes[j].duracao);
        }
        printf("---------------------------------\n");
    }
}

void pesquisarDiretor(Diretor diretor[]){
    char nome[20];
    while(1){
        printf("Insira o nome do diretor para pesquisa (ou pressione Enter para sair): ");
        getchar();
        fgets(nome, 20, stdin);
        removeNovaLinha(nome);

        if (strlen(nome) == 0) break;

        int encontrado = 0;
        for (int i=0; i<tamanho; i++) {
            if (strcmp(nome, diretor[i].nome)==0) {
                printf("Filmes dirigidos por %s:\n", diretor[i].nome);
                for (int j = 0; j < diretor[i].quantidadeFilmes; j++) {
                    printf("Nome: %s\n", diretor[i].filmes[j].nome);
                    printf("Ano: %d\n", diretor[i].filmes[j].ano);
                    printf("Duracao: %d minutos\n", diretor[i].filmes[j].duracao);
                    printf("---------------------------------\n");
                }
                encontrado = 1;
                break;
            }
        }
        if(!encontrado){
            printf("Diretor nao encontrado!\n");
        }
    }
}

int main() {
    Diretor diretor[tamanho];

    lerDiretores(diretor);
    pesquisarDiretor(diretor);

    for(int i=0; i<tamanho; i++) {
        free(diretor[i].filmes);
    }

    return 0;
}
