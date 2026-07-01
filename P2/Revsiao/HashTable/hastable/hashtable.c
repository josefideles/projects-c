#include <stdio.h>
#include <stdlib.h>
#include "hashtable.h"


void printPessoa(Pessoa* p){

    if(p == NULL){
        printf("PESSOA: NULL\n");
    }else{
        printf("PESSOA: (%d, %s, %s)\n", p->chave, p->nome, p->email);
    }

}

//Fun��o para criar uma hashtable vazia
HashTable* createHashTable(){

        HashTable* hashtable = (HashTable*) malloc(sizeof(HashTable));

        for(int i=0; i<TAM;i++){
            hashtable->table[i] = NULL;
        }

        return hashtable;
}

int hashFunction(int key){
        return key % TAM;
}

//Fun��o para inserir um elemento na tabela hash
void put(HashTable* hashtable, int key, Pessoa value){

    //Calcular o hash da chave pra receber a posi��o no qual devo inserir
    int h = hashFunction(key);

    //Checar se h� colis�o e ir para o pr�ximo caso exista
    while(hashtable->table[h] != NULL  ){
            if(hashtable->table[h]->key == -1){
                   break;
            }

            h = (h+1) % TAM;
    }

    if(hashtable->table[h] == NULL || hashtable->table[h]->key == -1){
            //Alocar o espa�o para um elemento
           Element* element = (Element*) malloc(sizeof(Element));
           element->key = key; //Guardar a chave no elemento
           element->value = value; // Guardar o valor no elemento
           //Adicionar o elemento na posi��o h
           hashtable->table[h] = element;
    }
}

//Fun��o para imprimir a table Hash completa
void printHashTable(HashTable* hashtable){

    for(int i=0;i<TAM;i++){
        Element* element = hashtable->table[i];
        if(element == NULL){
            printf("%d -> NULL\n", i);
        }else{
            printf("%d -> (%d, (%s, %s) )\n", i, element->key, element->value.nome, element->value.email);
        }

    }
}

//Fun��o para recuperar um valor dado uma chave qualquer
Pessoa* get(HashTable* hashtable, int key){

    //Calcular o hash da chave pra ir buscar o valor ali
    int h = hashFunction(key);

    while(hashtable->table[h] != NULL){

            // ESSE ALGUEM � A PESSOA QUE EU BUSCO?
            if(hashtable->table[h]->key == key  ){
                //SE FOR A PESSOA, RETORNE ELA
                return &hashtable->table[h]->value;
            }

            //SE NAO FOR, VA PRO PROXIMO
            h = (h+1) % TAM;
    }

    return NULL;
}

//Fun��o para remover um valor da tabela
void removeElement(HashTable* hashtable, int key){

    //Calcular o hash da chave pra ir buscar o valor ali
    int h = hashFunction(key);

    while(hashtable->table[h] != NULL){

            // ESSE ALGUEM � A PESSOA QUE EU BUSCO?
            if(hashtable->table[h]->key == key  ){
                hashtable->table[h]->key = -1;
                //hashtable->table[h] = NULL;
                return;
            }

            //SE NAO FOR, VA PRO PROXIMO
            h = (h+1) % TAM;
    }

    printf("N�o h� ningu�m com essa chave para remove!\n");
}
