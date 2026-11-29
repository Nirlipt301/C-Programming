#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
}
;
int main()
{
    int n;
    struct Student s;
    FILE *fp=fopen("students.txt","w");
    if(fp==NULL)return 1;
    scanf("%d",&n);
    for(int i=0; i<n; i++)
    {
        scanf("%49s%d%f",s.name,&s.roll,&s.marks);
        fprintf(fp,"%s %d %.2f\n",s.name,s.roll,s.marks);
    }
    fclose(fp);
    fp=fopen("students.txt","r");
    if(fp==NULL)return 1;
    while(fscanf(fp,"%49s%d%f",s.name,&s.roll,&s.marks)==3)printf("%s %d %.2f\n",s.name,s.roll,s.marks);
    fclose(fp);
    return 0;
}
