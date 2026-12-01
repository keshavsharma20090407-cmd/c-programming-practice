#include <stdio.h>

int main() {
    char *p = "I love C programming";
    int w = 1;
    while (*p) {
        if (*p == ' ') w++;
        p++;
    }
    printf("Words = %d\n", w);
    return 0;
}