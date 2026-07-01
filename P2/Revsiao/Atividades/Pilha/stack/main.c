#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

int main()
{
    Stack* estacionamento = createEmptyStack();

    Carro gol = {"Gol", "Vermelho", 2015};
    push(estacionamento, gol);

    Carro celta = {"Celta", "Preto", 2010};
    push(estacionamento, celta);


    printStack(estacionamento);
    peek(estacionamento);
    pop(estacionamento);
    peek(estacionamento);
    printStack(estacionamento);



    return 0;
}


