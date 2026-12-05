#include <stdio.h>
unsigned long long factorial(int n) {
    if (n<=1) return 1;
    return (unsigned long long)n*factorial(n-1);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n<0 || n>20) printf("Invalid input\n");
    else printf("%llu\n", factorial(n));
    return 0;
}
