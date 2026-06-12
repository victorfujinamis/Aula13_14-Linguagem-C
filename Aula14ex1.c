#include <stdio.h>

int main() {

    char nome1[50];
    char nome2[50];

    float preco1;
    float preco2;

    printf("Produto supermercado 1: ");
    scanf("%49s", nome1);

    printf("Preco: ");
    scanf("%f", &preco1);

    printf("\nProduto supermercado 2: ");
    scanf("%49s", nome2);

    printf("Preco: ");
    scanf("%f", &preco2);

    printf("\n--- RESULTADO ---\n");

    printf("%s - R$ %.2f\n",
           nome1,
           preco1);

    printf("%s - R$ %.2f\n",
           nome2,
           preco2);

    if(preco1 < preco2) {

        printf(
        "\nMais barato: %s\n",
        nome1);

    }

    else if(preco2 < preco1) {

        printf(
        "\nMais barato: %s\n",
        nome2);

    }

    else {

        printf(
        "\nOs precos sao iguais.\n");

    }

    return 0;
}