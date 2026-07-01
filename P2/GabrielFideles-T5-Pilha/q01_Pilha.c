//Criado por GabrielFideles em 2025-04-10
//Questao: 1)  Utilizando  o  código  da  estrutura  de  dados  Pilha  implementado  em  sala  de  aula, implemente  um  programa  para  determinar  se  uma  dada  sequência  de  parênteses, colchetes e chaves está bem-formada (ou seja, parênteses, colchetes e chaves são fechados  na  ordem inversa  àquela  em  que  foram  abertos).    Por  exemplo,  a sequência(  {  (  )  [  (  )  ]  }  )está  bem-formada,  enquanto      (  [  )  ]      está  malformada.  Suponha que  a  sequência de  parênteses,  colchetes e  chaves  está  armazenada  em uma String.

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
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

int bemFormada(Pilha* pilha, char* sequencia) {
    
    for (size_t i = 0; i < strlen(sequencia); i++) {
        char c = sequencia[i];
        
        if (c == '(' || c == '{' || c == '[') 
        {
            adicionarElemento(pilha, c);
        }

        else if (c == ')' || c == '}' || c == ']') 
        {
            if (pilhaVazia(pilha)) 
            {
                return 0;
            }
            
            char topo = retirarElemento(pilha);
            
            if ((c == ')' && topo != '(') ||
            (c == '}' && topo != '{') ||
            (c == ']' && topo != '[')) 
            {
                return 0;
            }
        }
    }
    return pilhaVazia(pilha);
}

int main(){
    Pilha pilha;
    inicializarPilha(&pilha);

    char sequencia[100];

    printf("Digite a sequencia de parenteses, colchetes e chaves:\n");
    fgets(sequencia, 100, stdin);
    sequencia[strcspn(sequencia, "\n")] = '\0';

    if (bemFormada(&pilha, sequencia)) 
    {
        printf("A sequencia esta bem-formada.\n");
    } 
    else 
    {
        printf("A sequencia esta malformada.\n");
    }
    
    return 0;
}