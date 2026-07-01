#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int function(int num){
    if(num%2==0){
        return 1;
    }else{
        return 0;
    }
}

int main(){
    int num;    
    scanf("%d", &num);
    printf("%d", function(num));
    return 0;
}