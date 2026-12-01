#include <stdio.h>

float add(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float div(float a, float b) { return a / b; }

int main() {
    float x = 10, y = 5;
    printf("%.1f %.1f %.1f %.1f\n", add(x, y), sub(x, y), mul(x, y), div(x, y));
    return 0;
}