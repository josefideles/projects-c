#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int perfeito(int num){
    int soma = 1;
    for (int i = 2; i < num; i++){
        if (num % i == 0){
            soma += i;
        }
    }
    if(soma==num){
        return 1;
    }else{
        return 0;
    }
}

int main() {
    int num;
    scanf("%d", &num);
    printf("%d", perfeito(num));
    return 0;
}
