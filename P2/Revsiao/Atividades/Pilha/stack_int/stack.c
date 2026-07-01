#include "stack.h"

Stack* createEmptyStack(){
    Stack* pilha = malloc(sizeof(Stack));
    pilha->topo = 0;
    return pilha;
}

int isFull(Stack* pilha){
    return (pilha->topo == TAM_MAX);
}

int isEmpty(Stack* pilha){
    return (pilha->topo == 0);
}

void push(Stack* pilha, int  value){

if( !isFull(pilha)){
    pilha->items[pilha->topo] = value;
    pilha->topo++;
    //printf("Numero %d adicionado na pilha.\n", value);

}else{
    printf("Erro ao adicionar. Sem espaço na pilha!\n");
}
}

void printStack(Stack* pilha){

for(int i=0; i<pilha->topo;i++){
    printf("%d ->", pilha->items[i]);
}
printf("NULL\n");

}

int pop(Stack* pilha){

if (!isEmpty(pilha)){

    pilha->topo--;
    int numero = pilha->items[pilha->topo];
    //printf("Numero %d retirado da pilha.\n", numero);
    return numero;
}else{
    printf("Erro ao recuperar o topo. Pilha Vazia\n");
}

}

int peek(Stack* pilha){

if (!isEmpty(pilha)){

    int numero = pilha->items[pilha->topo - 1];
    printf("Numero %d esta no topo da pilha.\n", numero);
    return numero;
}else{
    printf("Erro ao recuperar o topo. Pilha Vazia\n");
}

}





