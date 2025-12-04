#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    int idade;
    char nome[50];

    printf("Digite seu nome: ");
    fgets(nome, 50, stdin);
    printf("Digite sua idade: ");
    scanf(" %d", &idade);
    printf("%s %d \n", nome, idade);

    system("pause");
    return 0;
}