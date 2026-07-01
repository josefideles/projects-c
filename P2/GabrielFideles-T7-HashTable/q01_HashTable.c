//Criado por GabrielFideles em 2025-04-10
//Questao: Dado um texto com ate 1000 caracteres, implementar um metodo MAIN que utiliza a estrutura de dados HashTable para contar quantas vezes cada letra do alfabeto apareceu no texto digitado e imprimir na tela. Considere a estutura e os codigos de HashTable implementados na sala. Lembre-se que na tabela ASCII, temos que A=65 e a=97.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include "hashtable.h"  

HashTable* criarHashTable() {
    HashTable* hashtable = (HashTable*) malloc(sizeof(HashTable));
    for (int i = 0; i < TAM; i++)
    {
        hashtable->tabela[i] = NULL;
    }
    return hashtable;
}

void inicializarHash(HashTable* hashtable) {
    for (int i = 0; i < TAM; i++)
    {
        Letra* l = (Letra*) malloc(sizeof(Letra));
        l->letra = 'A' + i;
        l->contador = 0;
        hashtable->tabela[i] = l;
    }
}

void incrementarLetra(HashTable* hashtable, char c) {
    if (!isalpha(c)){
        return;
    } 

    c = toupper(c);
    int indice = c - 'A';

    if (indice >= 0 && indice < TAM)
    {
        hashtable->tabela[indice]->contador++;
    }
}

void imprimirHashTable(HashTable* hashtable) {
    for (int i = 0; i < TAM; i++)
    {
        Letra* l = hashtable->tabela[i];
        
        if (l->contador > 0)
        {
            printf("%c: %d\n", l->letra, l->contador);
        }
    }
}

void liberarHashTable(HashTable* hashtable) {
    for (int i = 0; i < TAM; i++)
    {
        free(hashtable->tabela[i]);
    }
    
    free(hashtable);
}

int main() {
    HashTable* hashtable = criarHashTable();
    inicializarHash(hashtable);

    char texto[1001];
    printf("Digite um texto (ate 1000 caracteres):\n");
    fgets(texto, 1001, stdin);
    texto[strcspn(texto, "\n")] = '\0';

    for (int i = 0; texto[i] != '\0'; i++)
    {
        incrementarLetra(hashtable, texto[i]);
    }

    printf("\nContagem de letras:\n");

    imprimirHashTable(hashtable);
    liberarHashTable(hashtable);

    return 0;
}