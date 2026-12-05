#include <stdio.h>
int main(void) {
    int students,subjects,marks[50][10];
    scanf("%d%d",&students,&subjects);
    if(students<1||students>50||subjects<1||subjects>10) return 0;
    for(int i=0;i<students;i++)
        for(int j=0;j<subjects;j++) scanf("%d",&marks[i][j]);
    for(int i=0;i<students;i++) {
        int total=0;
        for(int j=0;j<subjects;j++) total+=marks[i][j];
        printf("Student %d total = %d, average = %.2f\n",i+1,total,(double)total/subjects);
    }
    return 0;
}
