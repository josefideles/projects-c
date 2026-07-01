#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");
    int idade;
    printf("Insira a sua idade para saber sua classificação eleitoral: \n");
    scanf("%d", &idade);    
    if(idade < 16){
        printf("Você ainda não é eleitor!\nIdade: %d", idade);
    }else if((idade >= 16 && idade < 18) || idade > 65){
        printf("Você é eleitor facultativo!\nIdade: %d", idade);
    }else{
        printf("Você é eleitor obrigatório!\nIdade: %d", idade);}
    return 0;
}