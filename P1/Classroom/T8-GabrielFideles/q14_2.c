#include <stdio.h>

void calcularTempo(int horaInicio, int minutoInicio, int horaFim, int minutoFim, int *tempoJogoHora, int *tempoJogoMinuto){
    int tempoInicio = horaInicio*60 + minutoInicio;
    int tempoFim = horaFim*60 + minutoFim;
    *tempoJogoHora = (tempoFim - tempoInicio)/60;
    *tempoJogoMinuto = (tempoFim - tempoInicio)%60;
    
}


int main(){
    int horaInicio, minutoInicio, horaFim, minutoFim, tempoJogoHora, tempoJogoMinuto;

    printf("Coloque o horario de inicio do jogo: \n");
    scanf("%d %d", &horaInicio, &minutoInicio);
    printf("Coloque o horario de fim do jogo: \n");
    scanf("%d %d", &horaFim, &minutoFim);

    calcularTempo(horaInicio, minutoInicio, horaFim, minutoFim, &tempoJogoHora, &tempoJogoMinuto);
    
    printf("O jogo durou %d horas e %d minutos!\n", tempoJogoHora, tempoJogoMinuto);



    return 0;
}