#include <stdio.h>

int main() {
    int a[] = {1, 2, 4, 5, 6};
    int n = 6, i, s = 0;
    for (i = 0; i < 5; i++) s += a[i];
    printf("Missing = %d\n", n * (n + 1) / 2 - s);
    return 0;
}