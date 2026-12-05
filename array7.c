#include <stdio.h>
int main(void) {
    int n, a[100], first, second, hasSecond=0;
    scanf("%d", &n);
    if (n<2 || n>100) return 0;
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    first=a[0];
    for (int i=1; i<n; i++) {
        if (a[i]>first) { second=first; first=a[i]; hasSecond=1; }
        else if (a[i]<first && (!hasSecond || a[i]>second)) { second=a[i]; hasSecond=1; }
    }
    if (hasSecond) printf("Second largest distinct = %d\n", second);
    else printf("No second distinct largest value\n");
    return 0;
}
