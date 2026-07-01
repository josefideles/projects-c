#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    double nota1, nota2, nota3;
    scanf("%lf\n%lf\n%lf", &nota1, &nota2, &nota3);
    double media = (nota1+nota2+nota3)/3;

    if(media>=7){
        printf("aprovado\n");
    }else if(media<3){
        printf("reprovado\n");
    }else if(3<=media && media<7){
        printf("prova final\n");
    }
    
	return 0;
}