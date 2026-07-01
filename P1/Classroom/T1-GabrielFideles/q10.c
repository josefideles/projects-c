/*
Operações Aritméticas. Calcule quantos azulejos são necessários para
azulejar uma parede. É necessário conhecer a altura da parede (AP), a sua
largura (LP), e a altura do azulejo (A) e sua largura (LA). Leia os dados
através do teclado.
*/
#include <stdio.h>
int main(){
    float lp, ap, la, aa;
    printf("Insira as larguras e alturas:\n");
    scanf("%f %f %f %f", &lp, &la, &ap, &aa);
    float area_parede = lp * la;
    float area_azulejo = ap * aa;
    float qtd_azulejo = area_parede / area_azulejo;
    printf("Quantidade de azulejos: %.0f", qtd_azulejo);
}