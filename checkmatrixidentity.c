#include <stdio.h>

int main() {
    int a[3][3] = {{1,0,0},{0,1,0},{0,0,1}};
    int i, j, f = 1;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0))
                f = 0;
    printf(f ? "Identity matrix\n" : "Not identity\n");
    return 0;
}