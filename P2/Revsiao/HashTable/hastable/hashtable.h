#ifndef HASHTABLE_H_INCLUDED
#define HASHTABLE_H_INCLUDED
#define TAM 11

typedef struct pessoa{
    int chave;
    char nome[25];
    char email[50];
}Pessoa;

void printPessoa(Pessoa* p);

//DEFINIR A ESTRUTURA DE HASHTABLE
typedef struct element{
        int key;
        Pessoa value;
}Element;

typedef struct hashtable{
      Element* table[TAM];
}HashTable;

//Função para criar uma hashtable vazia
HashTable* createHashTable();

//Função para inserir um elemento na tabela hash
void put(HashTable* hashtable, int key, Pessoa value);

//Função para imprimir a table Hash completa
void printHashTable(HashTable* hashtable);

//Função para recuperar um valor dado uma chave qualquer
Pessoa* get(HashTable* hashtable, int key);

//Função para remover um valor da tabela
void removeElement(HashTable* hashtable, int key);




#endif // HASHTABLE_H_INCLUDED
