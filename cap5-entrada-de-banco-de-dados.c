
#include <stdio.h>

int main()
{
    // Declaracao da variavel
    char nome[50];

    // Mensagem no terminal
    printf("Qual e seu nome? ");

    // Entrada de dados
    scanf("%49s", nome);

    // Saudacao
    printf("Ola, %s!\n", nome);

    return 0;
}
