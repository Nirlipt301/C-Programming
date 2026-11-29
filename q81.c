#include <stdio.h>

int main()
{
    char s[200];
    int n=0;
    fgets(s,sizeof(s),stdin);
    while(s[n]!='\0'&&s[n]!='\n')n++;
    printf("%d",n);
    return 0;
}
