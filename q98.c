#include <stdio.h>
#include <string.h>

int main()
{
    char s[200];
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    int last=0;
    for(int i=0; s[i]; i++)if(s[i]==' ')last=i+1;
    for(int i=0; i<last; i++)if(i==0||(s[i-1]==' '&&s[i]!=' '))printf("%c. ",s[i]);
    printf("%s",s+last);
    return 0;
}
