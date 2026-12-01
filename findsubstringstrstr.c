#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "I love programming", *p;
    p = strstr(s, "love");
    if (p != NULL)
        printf("Found: %s\n", p);
    else
        printf("Not found\n");
    return 0;
}