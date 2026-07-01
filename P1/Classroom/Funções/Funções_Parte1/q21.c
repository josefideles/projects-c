#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    int num,i;
    int c = 0;
    scanf("%d", &num);
    if (num>0){    
        for(i=1; i<=num ; i++){
            if(num%i==0){
            c++;
            }
        }printf ("Quantidade de divisores: %d", c);
    }else{
        printf ("Passe um valor positivo!");
    }

    return 0;
}
