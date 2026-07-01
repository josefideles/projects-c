int main(){
    float M[50][50];
    float *p;
    for(p=&M[0][0]; p<&M[0][0]+50*50; p++){
        *p = 0.0;
    }

    return 0;
}