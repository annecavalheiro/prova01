#include <stdio.h>

/*
========================================
Exercício 80 - Pesquisa de Temperaturas
========================================

ENTRADA:
Para cada dia:
- Temperatura registrada

OBS:
- Finaliza quando temperatura for inválida (ex: < -100)

PROCESSAMENTO:
- Identificar:
    - Maior temperatura
    - Menor temperatura
- Contar:
    - Quantos dias tiveram temperatura acima de 30 graus
- Calcular:
    - Média das temperaturas
    - Percentual de dias acima de 30 graus

SAÍDA:
- Maior temperatura
- Menor temperatura
- Média das temperaturas
- Percentual de dias acima de 30 graus
========================================
*/

int main() {

    // ===== ENTRADA =====
    float temp;

    // ===== PROCESSAMENTO =====
    float maior = 0, menor = 0;
    float soma = 0;

    int total = 0;
    int acima30 = 0;

    printf("Digite as temperaturas (menor que -100 encerra)\n");

    while (1) {

        printf("Temperatura: ");
        scanf("%f", &temp);

        if (temp < -100)
            break;

        soma += temp;
        total++;

        // primeiro valor
        if (total == 1) {
            maior = menor = temp;
        } else {
            if (temp > maior) maior = temp;
            if (temp < menor) menor = temp;
        }

        if (temp > 30) {
            acima30++;
        }
    }

    // ===== CÁLCULOS =====
    float media = 0;
    float percentual = 0;

    if (total > 0) {
        media = soma / total;
        percentual = (acima30 * 100.0) / total;
    }

    // ===== SAÍDA =====
    printf("\n===== RESULTADO =====\n");
    printf("Maior temperatura: %.2f\n", maior);
    printf("Menor temperatura: %.2f\n", menor);
    printf("Media: %.2f\n", media);
    printf("Percentual acima de 30 graus: %.2f%%\n", percentual);

    return 0;
}