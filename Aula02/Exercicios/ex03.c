#include <stdio.h>

int main() {
    int num;

    printf("Digite um número: ");
    scanf("%d", &num);

    printf("Esse número é %s", num % 2 == 0 ? "par" : "impar");
}