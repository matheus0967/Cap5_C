
#include <stdio.h>
#include <math.h>

int main()
{
    // Raiz quadrada
    float numero1 = 9.0f;
    double raiz = sqrt(numero1);

    printf("A raiz quadrada de %.1f e: %.2f\n", numero1, raiz);

    // Potencia
    float x = 10.0f;
    float y = 2.0f;

    // Resultado do calculo
    float resultado = pow(x, y);

    printf("O valor de %.1f elevado a %.1f e igual a %.2f\n",
           x, y, resultado);

    return 0;
}
