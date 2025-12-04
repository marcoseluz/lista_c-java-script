#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){

    int idade1, idade2;

    printf("Digite a primeira idade: ");
    scanf("%d", &idade1);

    printf("Digite a segunda idade: ");
    scanf("%d", &idade2);

    if(idade1 > idade2){
        printf("A primeira idade e maior!");
    }else if(idade1 < idade2){
        printf("A segunda idade e maior!");
    }else{
        printf("As duas idades sao iguais!");
    }


     system("pause");
    return 0;
}