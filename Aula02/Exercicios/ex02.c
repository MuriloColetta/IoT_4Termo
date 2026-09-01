#include <stdio.h>

int main() {
    float c = 0, f = 0, k = 0;

    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &c);

    f = (c * 1.8) + 32;

    k = c + 273.15;

    printf("Essa temperatura em Fahrenheit é %f e em Kelvin é %f", f, k);
}