#include <stdio.h>
int main()
{
    char name [] = ""; // estou criando uma variavel do tipo char, que trabalha com texto, e passando um parametro vazio para nao ter limite de caracteres
    printf("Ola, tudo bem? Qual o seu nome?\n"); // instrucoes para o usuario
    gets(name); // gets e uma funcao para pegar o texto e armazenar na variavel name
    printf("Seja muito bem-vindo, %s", name); // estou imprimindo o resultado para o usuario
    return 0;
}