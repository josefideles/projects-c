#include <stdio.h>

#include "queue.h"
#include "stack.h"

int main() {

    Queue* queue = createQueue();
    enqueue(queue, 10);
    enqueue(queue, 20);
    enqueue(queue, 30);
    printQueue(queue);
    dequeue(queue);
    printQueue(queue);
}


int main3() {

    int numero;
    scanf("%d", &numero);
    Stack* pilha = createStack();

    while (numero != 0) {
        int resto = numero % 2;
        push(pilha, resto);
        numero = numero / 2;
    }

    while (!isEmpty(pilha)) {
        int resto = pop(pilha);
        printf("%d", resto);
    }

}



int main2(void) {

    Stack* pilha = createStack();

    while (1) {
        int op;
        printf("O que deseja fazer?\n");
        printf("1- PUSH\n");
        printf("2- POP\n");
        printf("3- PEEK\n");
        printf("4- PRINT\n");

        scanf("%d", &op);
        int value;
        switch (op) {
            case 1:
                printf("Qual valor?\n");

                scanf("%d", &value);
                push(pilha, value);
                break;
            case 2:
                value=pop(pilha);
                printf("POP: %d\n", value);
                break;
            case 3:
                value=peek(pilha);
                printf("PEEK: %d\n", value);
                break;
            case 4:
                printStack(pilha);
                break;
        }


    }


    return 0;
}