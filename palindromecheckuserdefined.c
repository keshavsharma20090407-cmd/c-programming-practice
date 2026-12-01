#include <stdio.h>

int isPalindrome(int n) {
    int rev = 0, t = n;
    while (t > 0) {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    return rev == n;
}

int main() {
    int n;
    scanf("%d", &n);
    printf(isPalindrome(n) ? "Palindrome\n" : "Not Palindrome\n");
    return 0;
}