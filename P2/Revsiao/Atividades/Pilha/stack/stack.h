#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED
#define TAM_MAX 10

typedef struct c{
    char nome[25];
    char cor[25];
    int ano;
} Carro;

typedef struct p{
    Carro items[TAM_MAX];
    int topo;
} Stack;

Stack* createEmptyStack();

int isFull(Stack* pilha);

int isEmpty(Stack* pilha);

void push(Stack* pilha, Carro c);

void printStack(Stack* pilha);

Carro* pop(Stack* pilha);

Carro* peek(Stack* pilha);



#endif // STACK_H_INCLUDED
