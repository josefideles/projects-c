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

void push(Stack* pilha, Carro c){

if( !isFull(pilha)){
    pilha->items[pilha->topo] = c;
    pilha->topo++;
    printf("Carro %s adicionado na pilha.\n", c.nome);

}else{
    printf("Erro ao adicionar. Sem espaço na pilha!\n");
}
}

void printStack(Stack* pilha){

for(int i=0; i<pilha->topo;i++){
    printf("%s ->", pilha->items[i].nome);
}
printf("NULL\n");

}

Carro* pop(Stack* pilha){

if (!isEmpty(pilha)){

    pilha->topo--;
    Carro c = pilha->items[pilha->topo];
    printf("Carro %s retirado da pilha.\n", c.nome);
    return &c;
}else{
    printf("Erro ao recuperar o topo. Pilha Vazia\n");
}

}

Carro* peek(Stack* pilha){

if (!isEmpty(pilha)){

    Carro c = pilha->items[pilha->topo - 1];
    printf("Carro %s esta no topo da pilha.\n", c.nome);
    return &c;
}else{
    printf("Erro ao recuperar o topo. Pilha Vazia\n");
}

}





