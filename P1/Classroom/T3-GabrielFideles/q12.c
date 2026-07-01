#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "Portuguese_Brazil");

    int a, b, c;
    int n1, n2, n3;
    printf("Insira tr�s n�meros inteiros separados por espa�o:\n");
    scanf("%d %d %d", &a, &b, &c);
    if(a >= b && a >= c){
        n1 = a;
        if(b >= c){
            n2 = b;
        }else{
            n3 = c;}
            printf("1: %d %d %d\n", n1, n2, n3);
        }else if(b >= a && b >= c){
            n1 = b;
            if(a >= c){
                n2 = a;
            }else{
                n3 = c;}
                printf("2: %d %d %d\n", n1, n2, n3);
            }else{
                n1 = c;
                if(a >= b){
                    n2 = a;
                    n3 = b;
                }else{
                    n2 = b;
                    n3 = a;
                }}
                printf("3: %d %d %d\n", n1, n2, n3);
                printf("Ordem crescente: %d, %d, %d", n3, n2, n1);
    return 0;
}