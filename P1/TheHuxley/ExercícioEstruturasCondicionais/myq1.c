#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    float delta = (b*b) - 4*a*c;
    float x1 = (-b+sqrt(delta))/(2*a);
    float x2 = (-b-sqrt(delta))/(2*a);
    if(a == 0)
    {
        printf("NEESG");
    }
    else
    {
        
        if(delta>0)
        {
            printf("%.2lf\n", x1);
            printf("%.2lf\n", x2);
        }
        else if(delta==0)
        {
            printf("%.2lf\n", x1);
        }else
        {
            printf("NRR");
        }
    }
	return 0;
}