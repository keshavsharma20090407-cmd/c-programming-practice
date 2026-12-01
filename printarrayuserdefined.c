#include <stdio.h>

void display(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
}

int main() {
    int a[] = {10, 20, 30};
    display(a, 3);
    return 0;
}