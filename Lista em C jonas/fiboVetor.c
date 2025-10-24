#include <stdio.h>

int main(){
    int v[90], t, n;
    scanf("%d", &t);
    for(n = 0; n < t; n++){
        scanf("%d", &n);
        if(n == 0){
            v[n] = 0;
        }else if(n == 1){
            v[n] = 1;
        }else{
            v[n] = v[n-1] + v[n-2];
        }
        printf("Fib(%d) = %d\n", n , v[n-1]);
    }

    return 0;
}