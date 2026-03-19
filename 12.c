//12.Fazer um programa para achar a série de Fibonacci dos n primeiros termos: 1 1 2 3 5 8 13 ...
// QUESTAO 12 - Serie de Fibonacci
#include <stdio.h>

int main() {
    int n, i;
    int a = 1, b = 1, prox;

    printf("Digite quantos termos da serie Fibonacci deseja: ");
    scanf("%d", &n);

    printf("Serie de Fibonacci:\n");

    for(i = 1; i <= n; i++) {
        printf("%d ", a);

        prox = a + b;
        a = b;
        b = prox;
    }

    return 0;
}