//
// Created by Thyago Tenório on 06/03/25.
//

#include "stack.h"

#include <stdio.h>
#include <stdlib.h>

Stack* createStack() {
    Stack* stack = (Stack*)malloc(sizeof(Stack));
    stack->top = 0;
    return stack;
}

void push(Stack* stack, int value) {
    if (!isFull(stack)) {
        stack->values[stack->top] = value;
        stack->top++;
    }else {
        printf("Stack is full\n");
    }
}

int isFull(Stack* stack) {
    return stack->top == TAM;
}

int isEmpty(Stack* stack){
    return stack->top == 0;
}

int pop(Stack* stack) {
    if (!isEmpty(stack)) {
        stack->top--;
        return stack->values[stack->top];
    }else {
        printf("Stack is empty\n");
    }
}

int peek(Stack* stack) {
    if (!isEmpty(stack)) {
        return stack->values[stack->top - 1];
    }else {
        printf("Stack is empty\n");
    }
}

void printStack(Stack* stack) {

    for (int i = 0; i < stack->top; i++) {
       printf("%d ", stack->values[i]);
    }
    printf("\n");


}

