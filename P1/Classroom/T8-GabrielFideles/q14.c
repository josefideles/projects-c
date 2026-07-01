#include <stdio.h>

void calcularTempo(int *hora1, int *minuto1, int *hora2, int *minuto2, int *horaPartida, int *minutoPartida){
    int tempoInicio = ((*hora1) * 60) + (*minuto1);
    int tempoFim = ((*hora2) *60) + (*minuto2);

    int tempoJogo = tempoInicio - tempoFim;
    *horaPartida = tempoJogo /60;
    *minutoPartida = tempoJogo % 60;
}

int main () {
  int hora1, minuto1, hora2, minuto2, horaPartida, minutoPartida;    

  printf("Digite a hora e o minuto do inicio da partida:\n");
  scanf("%d %d", &hora1, &minuto1);

  printf("Digite a hora e o minuto do fim da partida:\n");
  scanf("%d %d", &hora2, &minuto2);

  calcularTempo(&hora1, &minuto1, &hora2, &minuto2, &horaPartida, &minutoPartida);

  printf("A partida durou %d horas e %d minutos\n", horaPartida, minutoPartida);

  return 0;
}