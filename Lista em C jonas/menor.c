#include <stdio.h>

int main(){
    int v[1000];
    int valor, maior = -9999, menor = 99999, i;
    scanf("%d", &valor);
        for(i = 0; i < valor; i++){
            scanf("%d", &v[i]);
            if(v[i] > maior){
                maior = v[i];
            }else if(v[i] < menor){
                menor = v[i];
            }
        }
        printf("Menor valor: %d\n", menor);
        for(i = 0;i < valor; i++){
            if(v[i] == menor){
                printf("Posicao: %d\n", i);
            }
        }
    return 0;
}