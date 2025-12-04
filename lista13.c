#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    int numero;

    printf("digite um numero: ");
    scanf("%d", &numero);

        if(numero %5 == 0){
            printf("o numero e multiplo de 5!");
        }else{
            printf("o numerop nao e multiplo de 5!");
        }


     system("pause");
    return 0;
}