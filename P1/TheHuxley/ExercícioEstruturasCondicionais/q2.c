#include <stdio.h>

int main(){

    int Cv ,Ce, Cs, Fv, Fe, Fs;
    scanf("%d %d %d %d %d %d", &Cv , &Ce, &Cs, &Fv, &Fe, &Fs);

    int vitoria = 3;
    int pontosC = (Cv * vitoria) + Ce;
    int pontosF = (Fv * vitoria) + Fe;

    if(pontosC == pontosF){
        if (Cs == Fs){printf("=");}

        else if(Cs > Fs){printf("C");}
        else{printf("F");}}

    else if(pontosC>pontosF){printf("C");}
    else{printf("F");}
    
    return 0;
    }