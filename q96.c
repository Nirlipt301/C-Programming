#include <stdio.h>
#include <string.h>

int main()
{
    char s[300];
    fgets(s,sizeof(s),stdin);
    int n=strlen(s),start=0;
    for(int i=0; i<=n; i++)
    {
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0')
        {
            for(int j=i-1; j>=start; j--)putchar(s[j]);
            if(s[i]==' ')putchar(' ');
            start=i+1;
            if(s[i]!=' ')break;
        }
    }
    return 0;
}
