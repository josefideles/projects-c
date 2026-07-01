#include <stdio.h>
#include <stdlib.h>
#define TAM 2
int index_atual=0;

typedef struct  cidade{
    char nome[25];
    int qtdHabitantes;
    float pib;

} Cidade;

Cidade criarCidade(){
        Cidade c;
        printf("Digite o nome: ");
        gets(c.nome);
        printf("Digite a quantidade de habitantes: ");
        scanf("%d", &c.qtdHabitantes);
        printf("Digite o PIB da cidade: ");
        scanf("%f", &c.pib);
        return c;
}

void adicionarCidade(Cidade vetor[], Cidade c){

    //Checagem do index atual para verificar se o vetor está cheio
    if(index_atual == TAM){
        printf("Erro ao adicionar. Vetor cheio :( !\n");
    }else{
        vetor[index_atual] = c;
        index_atual++;
        printf("Cidade %s adicionada com sucesso!\n", c.nome);
    }
}

void imprimirCidade(Cidade c){
printf("Nome: %s \n", c.nome);
printf("Habitantes: %d\n", c.qtdHabitantes);
printf("PIB: %.2f\n\n", c.pib);
}


Cidade recuperarCidade(Cidade vetor[], char nome[]){

    for(int i=0; i<index_atual;i++){
        if(strcmp(vetor[i].nome, nome) == 0  ){
            imprimirCidade(vetor[i]);
            return vetor[i];
        }
    }

    Cidade c = {"",0,0};
    printf("Cidade %s nao encontrada.\n", nome);
    return c;

}

Cidade recuperarTodasCidades(Cidade vetor[]){

    if(index_atual == 0){
        printf("Nao ha cidades cadastradas!\n");
    }else{
        for(int i=0; i<index_atual;i++){
            imprimirCidade(vetor[i]);
        }
    }

}

void atualizarCidade(Cidade vetor[], Cidade cidadeAtualizada){

    for(int i=0; i<index_atual;i++){
        if(strcmp(vetor[i].nome, cidadeAtualizada.nome) == 0  ){
            vetor[i].qtdHabitantes = cidadeAtualizada.qtdHabitantes;
            vetor[i].pib = cidadeAtualizada.pib;
            printf("Cidade %s atualizada com sucesso.!\n", cidadeAtualizada.nome);
            return;
        }
    }

    printf("Erro ao atualizar a cidade %s. Cidade nao encontrada!\n", cidadeAtualizada.nome);

}




int main()
{
    Cidade cidades[TAM];

    int opcao = -1;

    Cidade novaCidade;
    char nomeCidade[25];
    Cidade cidade;
    Cidade cidadeAtualizada;
    while(opcao != 6){
        system("cls");
        printf("O que deseja fazer? \n1- Adicionar\n2-Recuperar\n3-Recuperar Todas\n4-Atualizar\n5-Deletar\n6-Sair\n");
        scanf("%d", &opcao);
        fflush(stdin);
        switch(opcao){
        case 1:
            novaCidade = criarCidade();
            adicionarCidade(cidades, novaCidade);
            break;

        case 2:
            printf("Qual cidade quer buscar?\n");
            gets(nomeCidade);
            cidade= recuperarCidade(cidades, nomeCidade);
            break;

        case 3:
            recuperarTodasCidades(cidades);
            break;

        case 4:
            printf("Qual cidade deseja atualizar? \n");
            gets(cidadeAtualizada.nome);
            printf("Qual a nova quantidade de habitantes?\n");
            scanf("%d", &cidadeAtualizada.qtdHabitantes);
            printf("Qual o novo PIB: \n");
            scanf("%f", &cidadeAtualizada.pib);

            atualizarCidade(cidades, cidadeAtualizada);
            break;

        }


        system("pause");

    }


    return 0;
}
