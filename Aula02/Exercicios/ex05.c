#include <stdio.h>

int main() {
    int num, fatorial = 1;

    printf("Digite um número: ");
    scanf("%d", &num);

    while (num > 0){
        fatorial *= num;
        num--;
    }
    

    printf("O fatorial desse número é %d", fatorial);
}