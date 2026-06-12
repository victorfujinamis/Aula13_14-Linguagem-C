#include <stdio.h>

void comissao(float *preco1, float *preco2) {

    *preco1 = *preco1 * 1.10;

    *preco2 = *preco2 * 1.10;

}

int main() {

    char produto[50];

    float preco1;
    float preco2;

    printf("Digite o nome do produto: ");
    scanf("%49s", produto);

    printf("Preco supermercado 1: ");
    scanf("%f", &preco1);

    printf("Preco supermercado 2: ");
    scanf("%f", &preco2);

    comissao(&preco1, &preco2);

    printf("\n--- PRECOS FINAIS ---\n");

    printf("Produto: %s\n", produto);

    printf(
    "Preco final supermercado 1: R$ %.2f\n",
    preco1
    );

    printf(
    "Preco final supermercado 2: R$ %.2f\n",
    preco2
    );

    return 0;
}