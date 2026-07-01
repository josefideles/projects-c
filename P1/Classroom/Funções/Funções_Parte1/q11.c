#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

const char* intervalo(int media){
    if(media>0 && media<=4.9){
        return "D";
    }else if(media>=5 && media <=6.9){
        return "C";
    }else if(media>=7 && media <=8.9){
        return "B";
    }else if(media>=9 && media <=10){
        return "A";
    }else{
        return "Nota fora do limite!";
    }
}

int main(){
    int media;    
    scanf("%d", &media);
    printf("%s\n", intervalo(media));
    return 0;
}