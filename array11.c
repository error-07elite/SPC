#include <stdio.h>
int main(void) {
    int n,a[10][10],primary=0,secondary=0;
    scanf("%d",&n);
    if(n<1||n>10) return 0;
    for(int i=0;i<n;i++) for(int j=0;j<n;j++) scanf("%d",&a[i][j]);
    for(int i=0;i<n;i++) { primary+=a[i][i]; secondary+=a[i][n-1-i]; }
    printf("Primary diagonal sum = %d\nSecondary diagonal sum = %d\n",primary,secondary);
    return 0;
}
