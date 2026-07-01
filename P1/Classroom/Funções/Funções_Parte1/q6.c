#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main(){
    int anos, meses, dias, vida;
    scanf("%d %d %d", &anos, &meses, &dias);
    if(anos>0){
        vida = anos*365;
    }if (meses>0){
        vida = vida + (meses*30);
    }
    vida = vida + dias;
    printf("Tempo de vida em dias: %d dias", vida);
    return 0;
}