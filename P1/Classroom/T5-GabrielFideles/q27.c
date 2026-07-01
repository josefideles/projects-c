#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    int max = x * y;
    printf("Multiplos comuns:\n");
    for (int i = 1; i <= max; i++){
        if (i%x==0 && i%y==0){
            printf("%d\n", i);
            }
    }
    return 0;
}
