#include <stdio.h>

void byValue(int x)  { x = 100; }
void byRef(int *x)   { *x = 100; }

int main() {
    int a = 5, b = 5;
    byValue(a);
    byRef(&b);
    printf("a = %d, b = %d\n", a, b);
    return 0;
}