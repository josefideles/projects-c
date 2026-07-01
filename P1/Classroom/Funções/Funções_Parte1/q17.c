#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    float resposta, media;
    int c;
    printf("Insira as notas para ter a media:\n");
    while(scanf("%f", &resposta) == 1){
        printf("Caso queira calcular a medica aperte 'M'!\nInsira as notas para ter a media:\n");
        media += resposta;
        c++;
    }printf("A media foi: %.2lf", media/c);
    return 0;
}
