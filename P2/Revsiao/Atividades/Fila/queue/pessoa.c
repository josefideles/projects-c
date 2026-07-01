#include <stdio.h>
#include <stdlib.h>
#include "pessoa.h"

//Funções para manipulação de pessoas
Pessoa lerPessoa(){

            Pessoa p;

            printf("Qual o nome da pessoa? ");
            scanf("%s", p.nome);
            fflush(stdin);
            printf("Qual a idade da pessoa? ");
            scanf("%d", &p.idade);
            fflush(stdin);
            printf("Qual o peso da pessoa? ");
            scanf("%f", &p.peso);
            fflush(stdin);

            return p;
}

void imprimirPessoa(Pessoa p){
        printf("%s %d %f\n", p.nome, p.idade, p.peso);
}
