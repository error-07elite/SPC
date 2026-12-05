#include <stdio.h>
int main(void) {
    int n, a[100], key, found=-1;
    scanf("%d", &n);
    if (n<1 || n>100) return 0;
    for (int i=0; i<n; i++) scanf("%d", &a[i]);
    scanf("%d", &key);
    for (int i=0; i<n; i++) if (a[i]==key) { found=i; break; }
    if (found==-1) printf("Not found\n");
    else printf("Found at position %d\n", found+1);
    return 0;
}
