#include <stdio.h>

int cube(int n) {
    return n * n * n;
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Cube = %d\n", cube(n));
    return 0;
}