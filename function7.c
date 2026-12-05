#include <stdio.h>
int fibonacci(int n) {
    if (n<=1) return n;
    return fibonacci(n-1)+fibonacci(n-2);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n<0 || n>40) return 0;
    for (int i=0; i<n; i++) printf("%d ", fibonacci(i));
    printf("\n");
    return 0;
}
