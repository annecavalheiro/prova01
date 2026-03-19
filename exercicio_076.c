#include <stdio.h>

/*
========================================
Exercício 76 - Pesquisa de Altura
========================================

ENTRADA:
Para cada pessoa:
- Código da pessoa
- Altura

OBS:
- Finaliza quando código = 0

PROCESSAMENTO:
- Identificar:
    - Pessoa mais alta
    - Pessoa mais baixa
- Calcular:
    - Média das alturas

SAÍDA:
- Código da pessoa mais alta
- Código da pessoa mais baixa
- Média das alturas
========================================
*/

int main() {

    // ===== ENTRADA =====
    int codigo;
    float altura;

    // ===== PROCESSAMENTO =====
    int cod_mais_alto = 0;
    int cod_mais_baixo = 0;

    float maior = 0;
    float menor = 0;

    float soma = 0;
    int total = 0;

    printf("Digite os dados (codigo 0 encerra)\n");

    while (1) {

        printf("\nCodigo: ");
        scanf("%d", &codigo);

        if (codigo == 0)
            break;

        printf("Altura: ");
        scanf("%f", &altura);

        soma += altura;
        total++;

        // primeiro valor
        if (total == 1) {
            maior = menor = altura;
            cod_mais_alto = cod_mais_baixo = codigo;
        } else {

            // maior
            if (altura > maior) {
                maior = altura;
                cod_mais_alto = codigo;
            }

            // menor
            if (altura < menor) {
                menor = altura;
                cod_mais_baixo = codigo;
            }
        }
    }

    // ===== CÁLCULOS =====
    float media = 0;

    if (total > 0) {
        media = soma / total;
    }

    // ===== SAÍDA =====
    printf("\n===== RESULTADO =====\n");
    printf("Pessoa mais alta: %d (%.2f m)\n", cod_mais_alto, maior);
    printf("Pessoa mais baixa: %d (%.2f m)\n", cod_mais_baixo, menor);
    printf("Media das alturas: %.2f\n", media);

    return 0;
}