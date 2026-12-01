#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 4, 5}, s = 0, i;
    int *p = a;
    for (i = 0; i < 5; i++)
        s += *(p + i);
    printf("Sum = %d\n", s);
    return 0;
}