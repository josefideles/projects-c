#ifndef PESSOA_H_INCLUDED
#define PESSOA_H_INCLUDED


typedef struct pessoa{
    char nome[25];
    int idade;
    float peso;
} Pessoa;


//Funções para manipulação de pessoas
Pessoa lerPessoa();
void imprimirPessoa(Pessoa p);


#endif // PESSOA_H_INCLUDED
