//
// Created by Thyago Tenório on 06/03/25.
//

#ifndef QUEUE_H
#define QUEUE_H
#define TAM 10

typedef struct queue {
    int values[TAM];
    int first;
    int last;
    int size;
} Queue;

Queue* createQueue();

void enqueue(Queue* queue, int value);

int dequeue(Queue* queue);

void printQueue(Queue* queue);

int isQueueEmpty(Queue* queue);

int isQueueFull(Queue* queue);

#endif //QUEUE_H
