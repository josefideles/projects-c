#ifndef HASHTABLE_H
#define HASHTABLE_H
#define TAM 26 

typedef struct {
    char letra;
    int contador;
} Letra;

typedef struct {
    Letra* tabela[TAM];
} HashTable;

HashTable* criarHashTable();

void inicializarHash(HashTable* ht);

void incrementarLetra(HashTable* ht, char c);

void imprimirHashTable(HashTable* ht);

void liberarHashTable(HashTable* ht);

#endif