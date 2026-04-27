#include <stdio.h>

void lanca(int n) {
    printf("Numero recebido na funcao: %d\n", n);
}

int main() {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    lanca(numero);

    return 0;
}