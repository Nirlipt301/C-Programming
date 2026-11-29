#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp=fopen("info.txt","w");
    char name[100];
    int age;
    if(fp==NULL)
    {
        printf("Unable to create file");
        return 1;
    }
    fgets(name,sizeof(name),stdin);
    name[strcspn(name,"\n")]=0;
    scanf("%d",&age);
    fprintf(fp,"Name: %s\nAge: %d\n",name,age);
    fclose(fp);
    printf("Data successfully saved.");
    return 0;
}
