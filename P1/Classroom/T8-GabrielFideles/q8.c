#include <stdio.h>
#include <string.h>

void calculcarCategoria(int *idade, char *categoria){
    if((*idade)>5 && (*idade)<8){
        strcpy(categoria, "Infantil A");
    }else if((*idade)>=8 && (*idade)<11){
        strcpy(categoria, "Infantil B");
    }else if((*idade)>=11 && (*idade)<14){
        strcpy(categoria, "Juvenil A");
    }else if((*idade)>=14 && (*idade)<18){
         strcpy(categoria, "Juvenil B");
    }else if((*idade)>=18){
         strcpy(categoria, "Adulto");
    }
    return;
}

int main(){
    int idade;
    char categoria[25];
    scanf("%d", &idade);
    calculcarCategoria(&idade, categoria); //o type char ja e um ponteiro, por isso nao precisa passar o endereco
    printf("%s", categoria);
    return 0;
}