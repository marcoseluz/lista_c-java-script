#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    char sexo;
    int idade;

    printf("Qual é o seu sexo? (M/F): ");
    scanf(" %c", &sexo);

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    if (sexo == 'M' , sexo == 'm'){ 
        if (idade >= 50){
            printf("PODE RECEBER DESCONTO.\n");
        } else {
            printf("NÃO PODE RECEBER DESCONTO.\n");
        }
    } else if (sexo == 'F' , sexo == 'f'){ 
        if (idade >= 40){
            printf("PODE RECEBER DESCONTO.\n");
        } else {
            printf("NÃO PODE RECEBER DESCONTO.\n");
        }
    } else {
        printf("Opção de sexo inválida.\n");
    }

    system("pause");
    return 0;
}
