#include <stdio.h>

int main() {
    int n, s = 0;
    scanf("%d", &n);
    while (n >= 0) {
        s += n;
        scanf("%d", &n);
    }
    printf("Total = %d\n", s);
    return 0;
}