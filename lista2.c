#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main(){
    setlocale(LC_ALL, "portuguese");

    int base, altura, area;



    printf("Digite base: ");
    scanf("%d", &base);
    printf("Digite altura: ");
    scanf("%d", &altura);
    area = base * altura;
    printf("a area do retangulo e igual a: %d", area);

 

    system("pause");
    return 0;
}