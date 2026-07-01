#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    float suprimento;
    int dias = 0;
    scanf("%f", &suprimento);
    while(suprimento > 1){
        suprimento /= 2;
        dias++;
    }printf("Passarao %d dias", dias);
    return 0;
}
