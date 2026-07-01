#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int primo(int num){
    if (num <= 1){
        return 0;
    }
    int c = 2;
    for (int i = 2; i <= (int)floor(sqrt(num)); i++){
        if (num % i == 0){
            c += (num / i == i) ? 1 : 2;
            break;
        }
    }
    return (c == 2);
}

int main() {
    int num;
    scanf("%d", &num);

    if (num > 0){
        if (primo(num)){
            printf("True\nO numero %d e primo!\n", num);
        }else{
            printf("False\nO numero nao e %d e primo!\n", num);
            }
    }else{
        printf("Insira um parâmetro positivo!\n");
        }
    return 0;
}
