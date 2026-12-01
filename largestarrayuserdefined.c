#include <stdio.h>

int largest(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
    return max;
}

int main() {
    int a[] = {4, 9, 2, 7};
    printf("Largest = %d\n", largest(a, 4));
    return 0;
}