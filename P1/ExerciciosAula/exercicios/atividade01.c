#include <stdio.h>
#include <stdlib.h>

//Crie um programa que insira dois pontos e calcule a distância entre eles
// A distância é igual a raiz do quadrado da diferença de cada coordenada, somados

int main()
{
    float x1, y1, x2, y2, distancia;
    printf("Insira a coordenada do primeiro ponto separados por espaço:");
    scanf("%f %f", &x1, &y1);
    printf("Insira a coordenada do segundo ponto separados por espaço:");
    scanf("%f %f", &x2, &y2);
    distancia = ((x2-x1)*2) + ((y2-y1)*2);
    printf("%f", distancia);

    return 0;
}