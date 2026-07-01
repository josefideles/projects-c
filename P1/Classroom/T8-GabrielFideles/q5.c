#include <stdio.h>

//tempo de duracao em segundos -> retorna em horas, minutos e segundos

void calcularTempo(int *tempo, int *horas, int *minutos, int *segundos){
    *horas = (*tempo) / 3600;
    *minutos = ((*tempo) % 3600) / 60;
    *segundos = (((*tempo) % 3600) % 60);
    return;
}

int main(){
    int tempo, horas, minutos, segundos;
    scanf("%d", &tempo);

    calcularTempo(&tempo, &horas, &minutos, &segundos);
    printf("Tempo total: %d\n", tempo);
    printf("%d horas, %d minutos e %d segundos", horas, minutos, segundos);

    return 0;
}