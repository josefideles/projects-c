#include <stdio.h>
int main(){
    float x, y, z;
    printf("Insira as medidas dos lados do triangulo, separados por espaco:\n");
    scanf("%f %f %f", &x, &y, &z);
    if (x == z && x == y && y == z){
        printf("Esse triangulo e equilatero: possui os 3 lados iguais.");
    }else if(x == y || x == z || y == z){
        printf("Esse triangulo e isoceles: possui 2 lados iguais.");
    }else{
        printf("Esse triangulo e escaleno: possui 3 lados diferentes");
    }
    return 0;
}