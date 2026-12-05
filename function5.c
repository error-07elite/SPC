#include <stdio.h>
int largest(int a[], int n) {
    int max=a[0];
    for (int i=1; i<n; i++) if (a[i]>max) max=a[i];
    return max;
}
int main(void) {
    int n, a[100];
    scanf("%d", &n);
    if (n<1 || n>100) return 0;
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    printf("Largest = %d\n", largest(a,n));
    return 0;
}
