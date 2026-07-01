#include <stdio.h>
#include <string.h>

/*void ordenarNumeros(int num1, int num2, int num3, int *maior, int *medio, int *menor){
    if(num1>num2 && num1>num3){
        *maior = num1;
        if(num2>num3){
            *medio = num2;
            *menor = num3;
        }else{
            *medio = num3;
            *menor = num2;
        }
    }else if(num2>num1 && num2>num3){
        *maior = num2;
        if(num1>num3){
            *medio = num1;
            *menor = num3;
        }else{
            *medio = num3;
            *menor = num1;
        }
    }else if(num3>num1 && num3>num2){
        *maior = num3;
        if(num1>num2){
            *medio = num1;
            *menor = num2;
        }else{
            *medio = num2;
            *menor = num1;
        }
    }
}*/

void ordenarNumeros(int num1, int num2, int num3, int *maior, int *medio, int *menor){
    if(num1>num2){
        if(num3>num1){
            *maior = num3;
            *medio = num1;
            *menor = num2;
        }else{
            *maior = num1;
            if(num3<num2){
                *medio = num2;
                *menor = num3;
            }else{
                *medio = num3;
                *menor = num2;
            }
        }
    }else{
        if(num3>num2){
            *maior = num3;
            *medio = num2;
            *menor = num1;
        }else{
            *maior = num2;
            if(num3<num1){
                *medio = num1;
                *menor = num3;
            }else{
                *medio = num3;
                *menor = num1;
            }
        }
    }


}


int main(){
    int num1, num2, num3;
    int maior, medio, menor;
    scanf("%d %d %d", &num1, &num2, &num3);

    ordenarNumeros(num1, num2, num3, &maior, &medio, &menor);
    printf("Maior: %d \nMedio: %d \nMenor: %d \n", maior, medio, menor);

    return 0;
}