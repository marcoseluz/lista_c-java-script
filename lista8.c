#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int triplo(int num);

int main(){

    float numero, resp;


    printf("digite um numero: ");
    scanf(" %f", &numero);

    resp = triplo(numero);
    printf("O triplo do numero e %.1f:", resp);
    system("pause");
    return 0;
}

int triplo(int num){
    float res;
    res = num * 3;
    return res;

}