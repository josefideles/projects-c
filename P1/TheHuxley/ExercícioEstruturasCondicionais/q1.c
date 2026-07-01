#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    
    float a, b, c;
    scanf("%f %f %f", &a, &b, &c);
    float delta, x1, x2;
    
    if(a==0)
    {
        printf("NEESG\n");
    }
    else
    {
        delta = (b*b)-4*a*c;
        if(delta<0)
        {
            printf("NRR");
        }
        else if(delta==0)
        {
            x1 = -b/(2*a);
            printf("%.2lf\n",x1);
            printf("%.2lf", x1);
        }
        else
        {
            x1 = (-b + sqrt(delta))/(2*a);
            x2 = (-b - sqrt(delta))/(2*a);
            printf("%.2lf\n",x1);
            printf("%.2lf\n",x2);
        }
    }
	return 0;
}