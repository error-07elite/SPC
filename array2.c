#include <stdio.h>
int main(void) {
    int n, a[100], min, max;
    scanf("%d", &n);
    if (n<1 || n>100) return 0;
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    min=max=a[0];
    for (int i=1; i<n; i++) {
        if (a[i]<min) min=a[i];
        if (a[i]>max) max=a[i];
    }
    printf("Minimum = %d\nMaximum = %d\n", min,max);
    return 0;
}
