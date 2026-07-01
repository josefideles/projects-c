#include <stdio.h>
//pegar a dezenas dividindo por 10, e para unidades pega o resto da divisao e multiplica pro 10. Depois junta
int main()
{
    int x, d, u; // criando tres variaveis do tipo inteiro para armazenar o numero, o valor das dezenas e unidades para inverter o numero
    printf("Insira um numero de dois algarismos para obter o numero invertido:\n"); // instrucoes para o usuario
    scanf("%d", &x); // lendo o numero inteiro que o usuario inserir e armazenando no endereco de x
    d = x / 10; // fazendo a operacao para pegar o numero da cada das dezenas
    u = x % 10; // fazendo a operacao para pegar o numero da cada das unidades
    printf("O inverso do numero %d: %d%d\n", x, u, d); // imprimindo o resultado concatenando os numeros
    printf("O inverso do numero %d: %d\n", x, u*10 + d); // imprimindo o mesmo resultado fazendo a soma das operacoes
    return 0;
}