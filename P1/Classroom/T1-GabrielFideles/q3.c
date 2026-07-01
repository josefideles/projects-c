#include <stdio.h>
//Aritméticas. Faça um programa que leia um número inteiro 
//e imprima o seu antecessor (inteiro anterior) e o seu sucessor (inteiro posterior).

int main()
{
    int x; // criando uma variavel do tipo inteiro
    printf("Insira um numero para ter o seu antecessor e o seu sucessor: "); // instrucoes para o usuario
    scanf("%d", &x); // lendo o numero inserido pelo usuario, passando um parametro de um numero decimal, e armazenando no endereco de x
    printf("%d, %d e %d", x-1, x, x+1); // realizando as opecacoes para imprimir para o usuario
    return 0;
}