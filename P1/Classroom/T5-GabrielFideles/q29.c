#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int num, element;
    int i = 0;
    int c = 1;
    int soma = 0;
    scanf("%d", &num);
    for(int x=3;x<num;x++){
        element = i + c;
        i = c;
        c = element;
        soma += element;
    }printf("%d", soma);

    return 0;
}