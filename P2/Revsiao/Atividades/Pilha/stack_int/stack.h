#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED
#define TAM_MAX 20

typedef struct p{
    int items[TAM_MAX];
    int topo;
} Stack;

Stack* createEmptyStack();

int isFull(Stack* pilha);

int isEmpty(Stack* pilha);

void push(Stack* pilha, int value);

void printStack(Stack* pilha);

int pop(Stack* pilha);

int peek(Stack* pilha);



#endif // STACK_H_INCLUDED
