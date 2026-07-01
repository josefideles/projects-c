#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    float x, y, z;
    scanf("%f %f %f", &x, &y, &z);
    if(x<y+z && y<x+z && z<x+y){
        if(x==y && y==z){
            printf("Equilatero!");
        }else if(x==y || x==z || y==z){
            printf("Isoceles!");
        }else if(x!=y && x!=z && y!=z){
            printf("Escaleno!");
        }
        
    }else{
        printf("Triangulo inexistente!!");
    }
    return 0;
}