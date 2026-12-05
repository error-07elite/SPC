#include <stdio.h>
int main(void) {
    int n, a[100], found=0;
    scanf("%d", &n);
    if (n<1 || n>100) return 0;
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    for (int i=0; i<n; i++) {
        int seen=0;
        for (int k=0; k<i; k++) if (a[k]==a[i]) seen=1;
        if (seen) continue;
        for (int j=i+1; j<n; j++) {
            if (a[i]==a[j]) { printf("%d ", a[i]); found=1; break; }
        }
    }
    if (!found) printf("No duplicates");
    printf("\n");
    return 0;
}
