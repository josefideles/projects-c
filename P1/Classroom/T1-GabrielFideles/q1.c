#include <stdio.h>
int main()
{
    int x; // estou criando uma variavel do tipo inteiro
    printf("Insira um numero para sorteio do bingo:\n"); // intrucoes para o usuario
    scanf("%i", &x); // estou lendo um numero do tipo inteiro e armazenando no endereco de 'x'
    printf("O numero sorteado foi: %i", x); // estou imprimindo o numero sorteado
    return 0;
}