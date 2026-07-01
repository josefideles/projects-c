#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

int main()
{
   Queue* fila = createQueue();

    enqueue(fila, 10);
    enqueue(fila, 20);
    enqueue(fila, 30);
    enqueue(fila, 40);
    enqueue(fila, 50);

    dequeue(fila);
    dequeue(fila);
    dequeue(fila);


    printQueue(fila);



   //INSERIR ALGUEM NA FILA

  // IMPRIMIR ELEMENTOS

   //REMOVER ALGUEM DA FILA






    return 0;
}
