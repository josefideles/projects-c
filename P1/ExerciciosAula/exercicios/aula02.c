#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nome [25];
    printf("Qual seu nome?\n");
    //scanf("%s", nome); 
    //%s é um parametro para pegar o texto
    //gets(nome); 
    // é uma funçao que exime a quantidade de caracteres que o usuario digitar
    fgets(nome, 25, stdin); 
    // e uma funcao que exibe a quantidade, assim como o gets, mas com parametros
    // stdin é a entrada teclado para armazenar na variavel nome
    // poderia usar o file no lugar do stin para ler um arquivo do computador

    printf("Hello, %s Wellcome to C...", nome);

    return 0;

}
/*
Isso e um erro:
char nome [] = {};
printf("Qual seu nome?\n");
gets(nome);
printf("Hello, %s! Wellcome to C...", nome);
*/