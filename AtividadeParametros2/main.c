#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

float pot(float x, int n);

int main(int argc, char *argv[])
{
    setlocale(LC_ALL, "Portuguese_Brazil");

    float base;
    int expoente;

    printf("Digite a base:\n");
    scanf("%f", &base);

    printf("Digite a expoente:\n");
    scanf("%d", &expoente);

    printf("O resultado da potencia de %.0f^%d: %.0f\n", base, expoente, pot(base, expoente));

    return 0;
};

float pot(float x, int n){
    if(n == 0){
        return 1.0;
    }
    else{
        return x * pot(x, n-1);
    }
};
