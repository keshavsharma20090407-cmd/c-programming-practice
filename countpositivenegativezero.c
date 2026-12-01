#include <stdio.h>

int main() {
    int a[] = {4, -2, 0, 7, -9, 0};
    int i, p = 0, n = 0, z = 0;
    for (i = 0; i < 6; i++) {
        if (a[i] > 0) p++;
        else if (a[i] < 0) n++;
        else z++;
    }
    printf("Pos=%d Neg=%d Zero=%d\n", p, n, z);
    return 0;
}