//Aqueles com salário superior a R$ 500, terão aumento de 10%, enquanto os que ganham mais de R$ 300 terão aumento de 7%.

#include <stdio.h>

int main(){
    double salario, aumento;
    scanf("%lf", &salario);

    if(salario > 500){
    aumento = 1.10;
    }else if(salario>300){
    aumento = 1.07;
    }else{
    aumento = 1.05;
    }

    printf("%.2lf", salario*aumento);

    return 0;
}