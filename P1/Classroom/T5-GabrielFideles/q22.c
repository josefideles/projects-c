#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    float resposta, media;
    int c;
    printf("Insira a quantidade de numeros que deseja calcular:\n");
    scanf("%d", &c);
    for (int i = 1; i <= c; i++){
        scanf("%f", &resposta);
        media += resposta;
    }printf("A media foi: %.2lf", media/c);

    return 0;
}
