//
// Created by Thyago Tenório on 06/03/25.
//

#include "queue.h"

#include <stdio.h>
#include <stdlib.h>

#include "stack.h"

Queue* createQueue() {
    Queue* queue = (Queue*)malloc(sizeof(Queue));
    queue->size = 0;
    queue->first = 0;
    queue->last = TAM - 1;
    return queue;
}

void enqueue(Queue* queue, int value) {
    if (isQueueFull(queue)) {
        printf("Queue is full\n");
    }else {
        queue->last = (queue->last + 1) % TAM;
        queue->values[queue->last] = value;
        queue->size++;
        printf("Valor adicionado: %d\n", value);
    }
}

int dequeue(Queue* queue) {
    if (isQueueEmpty(queue)) {
        printf("Queue is empty\n");
    }else {
        int valor = queue->values[queue->first];
        queue->first = (queue->first + 1) % TAM;
        queue->size--;
        printf("Valor removido: %d\n", valor);
        return valor;
    }
}

int isQueueEmpty(Queue* queue) {
    return queue->size == 0;
}

int isQueueFull(Queue* queue) {
    return queue->size == TAM;
}

void printQueue(Queue* queue) {

    for (int i=0; i<queue->size; i++) {
        printf("%d ", queue->values[ (queue->first + i)%TAM]);
    }
    printf("\n");

}

