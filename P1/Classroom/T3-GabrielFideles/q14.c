#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");
    float n1, n2, n3, media;
    printf("Insira as tr�s notas do aluno separadas por espa�o: \n");
    scanf("%f %f %f", &n1, &n2, &n3);
    media = (n1+n2+n3)/3;
    if(media>=7){
        printf("Aluno aprovado!!\nM�dia: %.2f", media);
    }else if(media >= 3 && media < 7){
        printf("Aluno far� a prova final!!\nM�dia: %.2f", media);
    }else if(media < 3){
        printf("Aluno reprovado!!\nM�dia: %.2f", media);}
    return 0;
}