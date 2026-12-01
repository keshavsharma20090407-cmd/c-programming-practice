#include <stdio.h>

int power(int b, int e) {
    int r = 1;
    for (int i = 0; i < e; i++)
        r *= b;
    return r;
}

int main() {
    printf("2^5 = %d\n", power(2, 5));
    return 0;
}