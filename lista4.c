#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    float valor, precoFinal, desconto;

    printf("qual o valor do produto?: ");
    scanf("%f", &valor);

    desconto = valor * 0.10;
    precoFinal = valor - desconto;

printf("Preco final com desconto e R$ %.2f\n", precoFinal);




     system("pause");
    return 0;
}