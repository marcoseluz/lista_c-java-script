#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "portuguese");

    int qntd, cm;
    int metro = 100;

    printf("Digite quantos metros deseja converter para centimetros: ");
    scanf(" %d", &qntd);

    cm = qntd * metro;

    printf("deu < %d > cm", cm);

    system("pause");
    return 0;
}