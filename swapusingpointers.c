#include <stdio.h>

int main() {
    int a = 5, b = 9, t;
    int *p = &a, *q = &b;
    t = *p; *p = *q; *q = t;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}