#include <stdio.h>

int isArmstrong(int n) {
    int s = 0, t = n;
    while (t > 0) {
        int d = t % 10;
        s += d * d * d;
        t /= 10;
    }
    return s == n;
}

int main() {
    int n;
    scanf("%d", &n);
    printf(isArmstrong(n) ? "Armstrong\n" : "Not Armstrong\n");
    return 0;
}