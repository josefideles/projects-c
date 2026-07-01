#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    float raio, volume;
    scanf("%f", &raio);
    volume = (4 * 3.14 * (raio*raio*raio)) / 3;

    printf("%.2lf", volume);


    return 0;
}