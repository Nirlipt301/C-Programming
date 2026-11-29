#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    int n=strlen(s);
    for(int i=0; i<n; i++)for(int len=1; i+len<=n; len++)
    {
        for(int j=i; j<i+len; j++)putchar(s[j]);
        putchar('\n');
    }
    return 0;
}
