#include <stdio.h>
int main(void) {
    int n, temp, reverse = 0;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        reverse = reverse*10 + temp%10;
        temp /= 10;
    }
    if (n >= 0 && n == reverse) printf("Palindrome\n");
    else printf("Not a palindrome\n");
    return 0;
}
