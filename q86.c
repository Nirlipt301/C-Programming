#include <stdio.h>
#include <string.h>

int main()
{
    char s[200];
    int ok=1;
    fgets(s,sizeof(s),stdin);
    s[strcspn(s,"\n")]=0;
    int n=strlen(s);
    for(int i=0; i<n/2; i++)if(s[i]!=s[n-1-i])ok=0;
    printf(ok?"Palindrome":"Not Palindrome");
    return 0;
}
