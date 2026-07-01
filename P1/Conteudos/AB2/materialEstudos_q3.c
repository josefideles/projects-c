int main(){
    int matriz[100][100];
    int *p, c=1;
    for(p = &matriz[0][0]; p < &matriz[0][0] + 100*100; p++)
        *p=0;

    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            printf("%d", matriz[i][j]);
        }
        printf("\n");
    }


    for(p = &matriz[0][0]; p < &matriz[0][0] + 100*100; p++){
        *p = c;
        c++;
    }

    for(int i=0; i<100; i++){
        for(int j=0; j<100; j++){
            printf("%d", matriz[i][j]);
        }
        printf("\n");
    }
    return 0;
}