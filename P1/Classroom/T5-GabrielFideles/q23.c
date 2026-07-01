#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int A, B, C, D, K;
    scanf("%d %d %d %d %d", &A, &B, &C, &D, &K);

    int c = 0;
    for (int X = A; X <= B; X++){
        for (int Y = C; Y <= D; Y++){
            if (X + Y > K){
                c++;
            }
        }
    }printf("Quantidade de pares: %d\n", c);
    return 0;
}
