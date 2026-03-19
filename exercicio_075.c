#include <stdio.h>

/*
========================================
Exercício 75 - Controle de Estoque
========================================

ENTRADA:
Para cada produto:
- Código do produto
- Quantidade atual em estoque
- Quantidade mínima

OBS:
- Finaliza quando código = 0

PROCESSAMENTO:
- Verificar se o produto precisa de reposição:
    se quantidade atual < quantidade mínima

- Contar quantos produtos precisam de reposição

SAÍDA:
- Informar para cada produto se precisa repor
- Mostrar total de produtos que precisam reposição
========================================
*/

int main() {

    // ===== ENTRADA =====
    int codigo;
    int qtd_atual, qtd_minima;

    // ===== PROCESSAMENTO =====
    int precisa_repor = 0;

    printf("Digite os dados dos produtos (codigo 0 encerra)\n");

    while (1) {

        printf("\nCodigo do produto: ");
        scanf("%d", &codigo);

        if (codigo == 0)
            break;

        printf("Quantidade atual: ");
        scanf("%d", &qtd_atual);

        printf("Quantidade minima: ");
        scanf("%d", &qtd_minima);

        // verificação
        if (qtd_atual < qtd_minima) {
            printf("Produto %d: PRECISA REPOR\n", codigo);
            precisa_repor++;
        } else {
            printf("Produto %d: OK\n", codigo);
        }
    }

    // ===== SAÍDA FINAL =====
    printf("\nTotal de produtos que precisam reposicao: %d\n", precisa_repor);

    return 0;
}