#include <stdio.h>

float toF(float c) {
    return (c * 9 / 5) + 32;
}

int main() {
    float c;
    scanf("%f", &c);
    printf("Fahrenheit = %.1f\n", toF(c));
    return 0;
}