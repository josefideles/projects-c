#include <stdio.h>
int main(){
    float x, y, z;
    printf("Insira os tres angulos do triangulo, separados por espaco, para saber a sua classificacao quanto ao angulo:\n");
    scanf("%f %f %f", &x, &y, &z);
    if(x+y+z == 180){
        if(x==90 || y==90 || z==90){
        printf("Esse e um triangulo reto: possui um angulo reto");
        }else if(x>90 || y>90 || z>90){
            printf("Esse e um triangulo obtusangulo: possui um angulo obtuso");
        }else{
            printf("Esse e um triangulo obtusangulo: possui tres angulos agudos");
        }
    }else{
        printf("Os valores inseridos nao podem formar um triangulo");
}
}