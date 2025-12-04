#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
 setlocale(LC_ALL, "portuguese");

    float celsius, fahrenheit;
   

 printf("Digite quantos  graus Celsius deseja converter para  Fahrenheit: ");
    scanf(" %d",&celsius);

 fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

  printf("%.2f Celsius equivalem a %.2f Fahrenheit\n", celsius, fahrenheit);

 system("pause");
    return 0;
 } 