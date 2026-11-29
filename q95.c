#include <stdio.h>
#include <string.h>

int main()
{
    char a[200],b[200],temp[400];
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    a[strcspn(a,"\n")]=0;
    b[strcspn(b,"\n")]=0;
    if(strlen(a)!=strlen(b))
    {
        printf("Not Rotation");
        return 0;
    }
    strcpy(temp,a);
    strcat(temp,a);
    printf(strstr(temp,b)?"Rotation":"Not Rotation");
    return 0;
}
