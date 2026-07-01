#include <stdio.h>
#include <stdlib.h>
#include "queue.h"
#include "pessoa.h"

int main()
{
    Queue* fila = createQueue();

    int opcao = -1;

    while(opcao !=0)
    {
        system("cls");
        printf("O que deseja fazer? \n");
        printf("1- Inserir Pessoa\n");
        printf("2- Remover Pessoa\n");
        printf("3- Listas Pessoas\n");

        scanf("%d", &opcao);

        Pessoa p;

        switch(opcao)
        {

        case 1:
            p = lerPessoa();
            enqueue(fila, p);
            break;
        case 2:
            dequeue(fila);
            break;
        case 3:
            printQueue(fila);
            break;
        }

        system("pause");


    }







    return 0;
}
