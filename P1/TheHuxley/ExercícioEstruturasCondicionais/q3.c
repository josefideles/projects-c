#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>


int main(){
    int n1, n2, n3, menor, medio, maior;
    scanf("%d\n%d\n%d", &n1, &n2, &n3);

    if(n1 <= n2 && n1 <= n3){
        if(n2>n3){
            maior = n2; 
            medio = n3;
        }else{
            maior = n3; 
            medio = n2;
        }menor = n1;
    }if(n2 <= n1 && n2 <= n3){
        if(n1>n3){
            maior = n1; 
            medio = n3; 
        }else{
            maior = n3; 
            medio = n1;
        }menor = n2;}
    if(n3 <= n1 && n3 <= n2){
        if(n1>n2){
            maior = n1; 
            medio = n2; 
        }else{
            maior = n2; 
            medio = n1;
        }menor = n3;}

    printf("%d\n%d\n%d", menor, medio, maior);

    return 0;
}
