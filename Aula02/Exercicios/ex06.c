#include <stdio.h>

int main() {
    int n, num1 = 0, num2 = 1, proximo;

    printf("Digite quantos termos da sequência de Fibonacci deseja ver: ");
    scanf("%d", &n);


    printf("Sequencia de Fibonacci: ");

    for (int i = 1; i <= n; i++) {
        printf("%d ", num1);

        proximo = num1 + num2;
        num1 = num2;
        num2 = proximo;
    }
}