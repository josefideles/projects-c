//
// Created by Thyago Tenório on 06/03/25.
//
#ifndef STACK_H
#define STACK_H

#define TAM 100

typedef struct stack {
    int values[TAM];
    int top;
} Stack;

Stack* createStack();

void push(Stack* stack, int value);

void printStack(Stack* stack);

int pop(Stack* stack);

int peek(Stack* stack);

int isEmpty(Stack* stack);

int isFull(Stack* stack);





#endif //STACK_H
