#include<stdio.h>
#include<stdlib.h>
#include<locale.h>


int main(){

    float peso1, peso2, respMedia;

    printf("Digite primeiro peso: ");
    scanf("%f", &peso1);
    printf("Digite o segundo peso: ");
    scanf("%f", &peso2);

    respMedia = (peso1 + peso2)/2;
    
    printf("A Media dos peso é: %.f", respMedia);


 
 system("pause");

    return 0;
}