#include <stdio.h>

int main() {
    char *day[] = {"Mon", "Tue", "Wed"};
    int i;
    for (i = 0; i < 3; i++)
        printf("%s\n", day[i]);
    return 0;
}