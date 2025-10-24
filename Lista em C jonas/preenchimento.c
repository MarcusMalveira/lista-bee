#include <stdio.h>

int main(){
    int par[5], impar[5];
    int i, j, valor, contpar = 0, contimpar = 0;
    for(i = 0; i < 15; i++){
        scanf("%d", &valor);
        if(valor %2 == 0){
            par[contpar] = valor;
            contpar++;
            if(contpar == 5){
                for(int j = 0; j < 5; j++){
                    printf("par[%d] = %d\n", j, par[j]);
                }
                contpar = 0;
            }
        }
        else{
            impar[contimpar] = valor;
            contimpar++;
            if(contimpar == 5){
                for(int j = 0; j < 5; j++){
                    printf("impar[%d] = %d\n", j, impar[j]);
                }
                contimpar = 0;
            }
        }
    }
        for(i = 0; i < contimpar; i++){
            printf("impar[%d] = %d\n", i, impar[i]);
        
    
        }
        for(i = 0; i < contpar; i++){
            printf("par[%d] = %d\n", i, par[i]);
        }
    
    return 0;
}