#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    int num;
    int i = 1;
    scanf("%d", &num);
    while(i<=num){
        printf("%d x %d = %d\n", i, num, i*num);
        i++;
    }
    return 0;
}

