#include <stdio.h>

int main() {
    int numeros[5];
    int soma = 0;
    int i;

    printf("--- CADASTRO DE VENDAS ---\n");

    for (i = 0; i < 5; i++) {
        printf("Digite a quantidade de vendas do dia %d: ", i + 1);

        if (scanf("%d", &numeros[i]) != 1) {
            printf("Entrada invalida!\n");
            return 1;
        }

        soma = soma + numeros[i];
    }

    printf("\n--- VENDAS REGISTRADAS ---\n");

    for (i = 0; i < 5; i++) {
        printf("Dia %d: %d vendas\n", i + 1, numeros[i]);
    }

    printf("\nTotal de vendas: %d\n", soma);

    return 0;
}