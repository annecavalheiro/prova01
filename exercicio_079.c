#include <stdio.h>

/*
========================================
Exercício 78 - Pesquisa de Peso
========================================

ENTRADA:
Para cada pessoa:
- Peso

OBS:
- Finaliza quando peso for negativo

PROCESSAMENTO:
- Contar:
    - Total de pessoas
    - Pessoas abaixo de 60kg
    - Pessoas entre 60 e 80kg
    - Pessoas acima de 80kg

- Calcular:
    - Percentual em cada faixa

SAÍDA:
- Quantidade em cada faixa
- Percentual em cada faixa
========================================
*/

int main() {

    // ===== ENTRADA =====
    float peso;

    // ===== PROCESSAMENTO =====
    int total = 0;
    int abaixo60 = 0;
    int entre60e80 = 0;
    int acima80 = 0;

    printf("Digite os pesos (negativo encerra)\n");

    while (1) {

        printf("Peso: ");
        scanf("%f", &peso);

        if (peso < 0)
            break;

        total++;

        if (peso < 60) {
            abaixo60++;
        } 
        else if (peso <= 80) {
            entre60e80++;
        } 
        else {
            acima80++;
        }
    }

    // ===== CÁLCULOS =====
    float p1 = 0, p2 = 0, p3 = 0;

    if (total > 0) {
        p1 = (abaixo60 * 100.0) / total;
        p2 = (entre60e80 * 100.0) / total;
        p3 = (acima80 * 100.0) / total;
    }

    // ===== SAÍDA =====
    printf("\n===== RESULTADO =====\n");
    printf("Abaixo de 60kg: %d (%.2f%%)\n", abaixo60, p1);
    printf("Entre 60 e 80kg: %d (%.2f%%)\n", entre60e80, p2);
    printf("Acima de 80kg: %d (%.2f%%)\n", acima80, p3);

    return 0;
}