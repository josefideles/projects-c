//Criado por GabrielFideles em 2025-04-10
//Questao: Utilizando  o  código  da  estrutura  de  dados  Pilha  implementado  em  sala  de  aula, faça um programa  que  recebaum  texto  qualquer e  indique  se  o texto é  ou  não um palíndromo.  Palíndromo  é  uma  palavra,  frase  ou  número  que  permanece  igual quando lida de trás para diante

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#define tamanho 100

typedef struct pilha{
    char itens[tamanho];
    int topo;
} Pilha;

void inicializarPilha(Pilha* pilha){
    pilha->topo = -1;
}

int pilhaVazia(Pilha* pilha){
    return(pilha->topo == -1);
}

int pilhaCheia(Pilha* pilha){
    return(pilha->topo == tamanho-1);
}

void adicionarElemento(Pilha* pilha, char elemento){
    if (!pilhaCheia(pilha))
    {
        pilha->itens[++(pilha->topo)] = elemento;
    }
}

char retirarElemento(Pilha* pilha){
    if (!pilhaVazia(pilha))
    {
        return(pilha->itens[(pilha->topo)--]);
    }

    return '\0';
}

int veririficarPalindromo(Pilha*pilha, char* texto) {
    char elemento[tamanho];
    int j = 0;

    for (int i = 0; texto[i] != '\0'; i++) 
    {
        if ((texto[i] >= 'a' && texto[i] <= 'z') || (texto[i] >= 'A' && texto[i] <= 'Z')) 
        {
            elemento[j++] = tolower(texto[i]);
        }
    }

    elemento[j] = '\0';

    for (int i = 0; elemento[i] != '\0'; i++) 
    {
        adicionarElemento(pilha, elemento[i]);
    }

    for (int i = 0; elemento[i] != '\0'; i++) 
    {
        if (elemento[i] != retirarElemento(pilha)) 
        {
            return 0;
        }
    }
    return 1;
}

int main(){
    Pilha pilha;
    inicializarPilha(&pilha);

    char texto[100];

    printf("Digite um texto:\n");
    fgets(texto, tamanho, stdin);
    texto[strcspn(texto, "\n")] = '\0';

    if (veririficarPalindromo(&pilha, texto)) 
    {
        printf("O texto e um palindromo.\n");
    } 
    else 
    {
        printf("O texto nao e um palindromo.\n");
    }

    return 0;
}