#include <stdio.h>

int main() {
    int idade = 0, ano_nasc = 0, num1, num2, num3;

    printf("Olá Mundo!\n");
    printf("Digite sua idade: ");
    scanf("%d", &idade);
    ano_nasc = 2026 - idade;
    printf("Então você nasceu em: %d ?\n", ano_nasc);

    printf("\nDigite o primeiro número: ");
    scanf("%d", &num1);
    printf("Digite o segundo número: ");
    scanf("%d", &num2);
    printf("Digite o terceiro número: ");
    scanf("%d", &num3);
    printf("\nNúmeros digitados: %d, %d, %d", num1, num2, num3);

    return 0;
}