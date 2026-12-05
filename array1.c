#include <stdio.h>
int main(void) {
    int n, a[100];
    long long sum=0;
    scanf("%d", &n);
    if (n<1 || n>100) return 0;
    for (int i=0; i<n; i++) { scanf("%d", &a[i]); sum+=a[i]; }
    printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum/n);
    return 0;
}
