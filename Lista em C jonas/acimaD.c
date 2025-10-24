#include <stdio.h>

int main(){
    double m[12][12];
    int i, j, contador = 0;
    double soma;
    char o;

    scanf("%c",&o);
    for(i=0;i<12;i++){
        for(j=0;j<12;j++){
            scanf("%lf", &m[i][j]);
        }
    }
    for(i= j + 1;i<12;i++){
        for(j=0;j<12;j++){
            soma += m[i][j];
            contador++;
        }
    }

    if(o == 'M'){
        soma = soma / contador;
    }
    printf("%.1lf\n", soma);

    return 0;
}