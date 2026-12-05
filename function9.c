#include <stdio.h>
int sumDigits(int n) {
    int sum=0;
    if (n<0) n=-n;
    while (n) { sum+=n%10; n/=10; }
    return sum;
}
int main(void) {
    int n;
    scanf("%d", &n);
    printf("Sum = %d\n", sumDigits(n));
    return 0;
}
