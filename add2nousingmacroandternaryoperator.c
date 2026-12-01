#include <stdio.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main() {
    int x = 8, y = 12;
    printf("Max = %d\n", MAX(x, y));
    return 0;
}