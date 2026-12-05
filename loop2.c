#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("Enter a value from 0 to 20\n");
        return 0;
    }
    for (int i=1; i<=n; i++) fact *= i;
    printf("Factorial = %llu\n", fact);
    return 0;
}
