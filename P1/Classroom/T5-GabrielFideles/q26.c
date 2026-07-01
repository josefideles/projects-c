#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int num1, num2;
    scanf("%d %d", &num1, &num2);
    printf("Maior multiplo de %d <= %d =  %d\n", num1, num2, (num2/num1)*num1);
    return 0;
}
