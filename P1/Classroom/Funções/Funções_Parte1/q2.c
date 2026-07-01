/*Escreva um procedimento que recebe 3 notas de um aluno
por parametro e uma letra.
Se a letra for A o procedimento calcula a media aritmetica das notas do aluno,
se for p, a sua media ponderada (pesos: 5, 3 e 2)
e se for H, a sua media harmonica. 
A media calculada tambem deve retornar por parametro*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void calcular_media(float nota1, float nota2, float nota3, char letra, float *media){
    if(letra == 'A' || letra == 'a'){
        *media = (nota1+nota2+nota3)/3;
    }else if (letra == 'P' || letra == 'p'){
        *media = (nota1*5 + nota2*3 + nota3*2)/(5+3+2);
    }else if (letra == 'H' || letra == 'h'){
        *media = 3 / ((1/nota1)+(1/nota2)+(1/nota3));
    }
}

int main(){
    float nota1, nota2, nota3, media;
    char letra;
    scanf("%f %f %f %c", &nota1, &nota2, &nota3, &letra);

    calcular_media(nota1, nota2, nota3, letra, &media);

    printf("%.2lf", media);
    return 0;
}