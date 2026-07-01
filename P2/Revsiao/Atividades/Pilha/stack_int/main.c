#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

int main()
{
    Stack* numeros = createEmptyStack();

    int numero;
    printf("Digite o numero desejado: \n");
    scanf("%d", &numero);

    while(numero != 0){
        int resto = numero % 2;
        push(numeros, resto);
        numero = numero /2;
    }

    while(! isEmpty(numeros)){
        int numero = pop(numeros);
        printf("%d", numero);
    }

    return 0;
}


