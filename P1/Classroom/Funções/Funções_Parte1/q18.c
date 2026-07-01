#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int num, fatorial, i;
    i = 2;
    fatorial = 1;
    scanf("%d", &num);
    while(i<=num){
    fatorial = fatorial * i;
    printf("%d %d\n", fatorial, i);
    i++;
    }
    printf("Fatorial de %d: %d\n", num, fatorial);
    return 0;
}

