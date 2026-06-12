#include <stdio.h>

void comissao(float *p1, float *p2) {

    *p1 = *p1 * 1.10;

    *p2 = *p2 * 1.10;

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

    printf("\n--- COM 10%% DE AUMENTO ---\n");

    printf("Produto: %s\n",
           produto);

    printf("Preco supermercado 1: R$ %.2f\n",
           preco1);

    printf("Preco supermercado 2: R$ %.2f\n",
           preco2);

    return 0;
}