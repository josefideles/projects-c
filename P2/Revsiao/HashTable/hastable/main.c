#include <stdio.h>
#include <stdlib.h>
#include "hashtable.h"

int main()
{
    HashTable* table = createHashTable();
    //printHashTable(table);

    Pessoa p1 = {120, "Thyago", "thyago.oliveira@penedo.ufal.br"};
    Pessoa p2 = {31, "Joao", "joao@email.com"};
    Pessoa p3 = {42, "Maria", "maria@email.com"};

    put(table, p1.chave, p1);
    put(table, p2.chave, p2);
    put(table, p3.chave, p3);

    printHashTable(table);

    printf("\n------\n");
    removeElement(table, 120);

    printHashTable(table);

    Pessoa* p = get(table, 42);
    printPessoa(p);


    put(table, p1.chave, p1);
    printf("\n------\n");
    printHashTable(table);


    return 0;
}
