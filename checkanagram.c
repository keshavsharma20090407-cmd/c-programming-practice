#include <stdio.h>

int main() {
    char a[50], b[50];
    int c[26] = {0}, i, f = 1;
    scanf("%s %s", a, b);
    for (i = 0; a[i] != '\0'; i++) c[a[i] - 'a']++;
    for (i = 0; b[i] != '\0'; i++) c[b[i] - 'a']--;
    for (i = 0; i < 26; i++)
        if (c[i] != 0) f = 0;
    printf(f ? "Anagram\n" : "Not anagram\n");
    return 0;
}