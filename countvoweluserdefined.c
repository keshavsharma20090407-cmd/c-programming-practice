#include <stdio.h>

int main() {
    char s[50];
    int i, c = 0;
    scanf("%s", s);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
            c++;
    printf("Vowels = %d\n", c);
    return 0;
}