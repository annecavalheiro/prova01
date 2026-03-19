#include <stdio.h>

/*
========================================
Exercício 73 - Pesquisa de Acidentes
========================================

ENTRADA:
Para cada cidade:
- Código da cidade
- Número de veículos de passeio
- Número de acidentes com vítimas

OBS:
- Finaliza quando o código da cidade for 0

PROCESSAMENTO:
- Encontrar:
    - Cidade com MAIOR índice de acidentes
    - Cidade com MENOR índice de acidentes
- Calcular:
    - Média de veículos das cidades
    - Média de acidentes nas cidades com menos de 2000 veículos

SAÍDA:
- Código da cidade com maior índice
- Código da cidade com menor índice
- Média de veículos
- Média de acidentes (cidades com < 2000 veículos)
========================================
*/

int main() {

    // ===== ENTRADA =====
    int codigo;
    int veiculos;
    int acidentes;

    // ===== PROCESSAMENTO =====
    float indice;

    float maior_indice = -1;
    float menor_indice = 999999;

    int cod_maior = 0;
    int cod_menor = 0;

    int total_cidades = 0;
    int soma_veiculos = 0;

    int soma_acidentes_2000 = 0;
    int cont_cidades_2000 = 0;

    printf("Digite os dados das cidades (codigo 0 encerra)\n");

    while (1) {

        printf("\nCodigo da cidade: ");
        scanf("%d", &codigo);

        if (codigo == 0)
            break;

        printf("Numero de veiculos: ");
        scanf("%d", &veiculos);

        printf("Numero de acidentes com vitimas: ");
        scanf("%d", &acidentes);

        // cálculo do índice
        indice = (float) acidentes / veiculos;

        total_cidades++;
        soma_veiculos += veiculos;

        // maior índice
        if (indice > maior_indice) {
            maior_indice = indice;
            cod_maior = codigo;
        }

        // menor índice
        if (indice < menor_indice) {
            menor_indice = indice;
            cod_menor = codigo;
        }

        // cidades com menos de 2000 veículos
        if (veiculos < 2000) {
            soma_acidentes_2000 += acidentes;
            cont_cidades_2000++;
        }
    }

    // ===== CÁLCULOS =====
    float media_veiculos = 0;
    float media_acidentes_2000 = 0;

    if (total_cidades > 0)
        media_veiculos = (float) soma_veiculos / total_cidades;

    if (cont_cidades_2000 > 0)
        media_acidentes_2000 = (float) soma_acidentes_2000 / cont_cidades_2000;

    // ===== SAÍDA =====
    printf("\n===== RESULTADO =====\n");
    printf("Cidade com MAIOR indice: %d\n", cod_maior);
    printf("Cidade com MENOR indice: %d\n", cod_menor);
    printf("Media de veiculos: %.2f\n", media_veiculos);
    printf("Media de acidentes (menos de 2000 veiculos): %.2f\n", media_acidentes_2000);

    return 0;
}