#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int n;
    int soma = 0;
    scanf("%d", &n);

    for(int i=1; i<n; i++){
        if (i%3==0 || i%5==0){
            soma += i;
            printf("%d\n", i);
        }
        
    }printf("Soma: %d", soma);
    return 0;
}
