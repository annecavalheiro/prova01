#include <stdio.h>

/*
========================================
Exercício 77 - Pesquisa de Idade
========================================

ENTRADA:
Para cada pessoa:
- Idade

OBS:
- Finaliza quando idade for negativa

PROCESSAMENTO:
- Contar:
    - Quantidade de pessoas
    - Quantidade de maiores de idade (>= 18)
    - Quantidade de menores de idade (< 18)
- Somar idades

- Calcular:
    - Média das idades

SAÍDA:
- Total de pessoas
- Quantidade de maiores
- Quantidade de menores
- Média das idades
========================================
*/

int main() {

    // ===== ENTRADA =====
    int idade;

    // ===== PROCESSAMENTO =====
    int total = 0;
    int maiores = 0;
    int menores = 0;
    int soma = 0;

    printf("Digite as idades (negativo encerra)\n");

    while (1) {

        printf("Idade: ");
        scanf("%d", &idade);

        if (idade < 0)
            break;

        total++;
        soma += idade;

        if (idade >= 18) {
            maiores++;
        } else {
            menores++;
        }
    }

    // ===== CÁLCULOS =====
    float media = 0;

    if (total > 0) {
        media = (float) soma / total;
    }

    // ===== SAÍDA =====
    printf("\n===== RESULTADO =====\n");
    printf("Total de pessoas: %d\n", total);
    printf("Maiores de idade: %d\n", maiores);
    printf("Menores de idade: %d\n", menores);
    printf("Media das idades: %.2f\n", media);

    return 0;
}