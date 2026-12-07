// criar um codigo 
// calcule a média de duas notas do aluno
// o código deve perguntar o nome do aluno, as duas notas 
// e exibir no terminal a média simples 

#include <stdio.h>

int main()
{
    char nome[50];
    float nota1, nota2, media;

    printf("Digite o nome do aluno: ");
    scanf("%49s", nome);

    printf("Digite a sua primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a sua segunda nota: ");
    scanf("%f", &nota2);

    media = (nota1 + nota2) / 2;

    printf("\nAluno: %s\n", nome);
    printf("Media do aluno = %.1f\n", media);

    return 0;
}
