
#include <stdio.h>

int main()
{
    int idade = 18;
    double altura = 1.81;
    char nome[20] = "Ana";
    char genero = 'F';
    double salario = 1234.56;

    printf("Ola %s\n", nome);
    printf("Seu genero e: %c\n", genero);
    printf("Sua idade e: %i\n", idade);
    printf("Sua altura e: %.2f\n", altura);
    printf("Seu salario e: %.2f\n", salario);

    return 0;
}
