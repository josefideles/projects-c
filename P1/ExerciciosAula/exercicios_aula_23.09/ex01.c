#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    int n;
    scanf("%d", &n);

    int numeros[n];
    for(int i=0; i<n; i++){
        scanf("%d", &numeros[i]);
    }
    for (int i=n; i>0; i--){
        printf("%d ", i);
    }
    printf("\nQual posicao voce quer pegar?\n");
    int posicao;
    scanf("%d", &posicao);
    printf("%d\n", numeros[posicao]);

    return 0;
}