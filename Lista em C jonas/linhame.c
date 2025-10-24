#include <stdio.h>

int main(){
    double v[12][12];
    int i, j, aux;
    char s;
    double soma = 0;
    scanf("%d", &aux);
    scanf(" %c", &s);
    for(i = 0; i < 12; i++){
        for(j = 0; j < 12; j++){
            scanf("%lf", &v[i][j]);
        }
    }
    
    for (j = 0; j < 12; j++){
        soma = soma + v[aux][j];
    }
    if(s == 'M' || s == 'S'){
        soma = soma / 12;
    }
    printf("%.1lf\n", soma);
    return 0;
}
