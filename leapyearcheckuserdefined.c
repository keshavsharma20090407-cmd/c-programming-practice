#include <stdio.h>

int isLeap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

int main() {
    int y;
    scanf("%d", &y);
    printf(isLeap(y) ? "Leap year\n" : "Not a leap year\n");
    return 0;
}