#include <stdio.h>

/*
========================================
Exercício 72 - Pesquisa Salarial
========================================

ENTRADA:
Para cada pessoa:
- Sexo (M/F)
- Salário

OBS:
- Encerra quando salário for negativo

PROCESSAMENTO:
- Somar salários
- Contar pessoas
- Encontrar maior salário
- Encontrar menor salário
- Contar mulheres com salário até 1500

- Calcular:
    - média salarial

SAÍDA:
- Média salarial
- Maior salário
- Menor salário
- Quantidade de mulheres com salário até 1500
========================================
*/

int main() {

    // ===== ENTRADA =====
    char sexo;
    float salario;

    // ===== PROCESSAMENTO =====
    float soma = 0;
    int total_pessoas = 0;

    float maior = 0;
    float menor = 0;

    int mulheres_ate_1500 = 0;

    printf("Digite os dados (salario negativo encerra)\n");

    while (1) {

        printf("\nSexo (M/F): ");
        scanf(" %c", &sexo);

        printf("Salario: ");
        scanf("%f", &salario);

        if (salario < 0)
            break;

        soma += salario;
        total_pessoas++;

        // maior e menor
        if (total_pessoas == 1) {
            maior = menor = salario;
        } else {
            if (salario > maior) maior = salario;
            if (salario < menor) menor = salario;
        }

        // mulheres com salario até 1500
        if ((sexo == 'F' || sexo == 'f') && salario <= 1500) {
            mulheres_ate_1500++;
        }
    }

    // ===== CÁLCULOS =====
    float media = 0;

    if (total_pessoas > 0) {
        media = soma / total_pessoas;
    }

    // ===== SAÍDA =====
    printf("\n===== RESULTADO =====\n");
    printf("Media salarial: %.2f\n", media);
    printf("Maior salario: %.2f\n", maior);
    printf("Menor salario: %.2f\n", menor);
    printf("Mulheres com salario ate 1500: %d\n", mulheres_ate_1500);

    return 0;
}