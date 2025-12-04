#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    int nota;

    printf("Digite sua nota: ");
    scanf("%d", &nota);

    if(nota >= 6){
        printf("VOCE ESTA APROVADO!!");
    }else{
        printf("voce esta reprovado, estude mais!!");
    }


     system("pause");
    return 0;
}