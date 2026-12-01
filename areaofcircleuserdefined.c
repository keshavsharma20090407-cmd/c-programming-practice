#include <stdio.h>

float area(float r) {
    return 3.14 * r * r;
}

int main() {
    float r;
    scanf("%f", &r);
    printf("Area = %.2f\n", area(r));
    return 0;
}