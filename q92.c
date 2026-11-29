#include <stdio.h>

int main()
{
    char s[200];
    int f[26]=
    {
        0
    }
    ;
    fgets(s,sizeof(s),stdin);
    for(int i=0; s[i]; i++)if(s[i]>='a'&&s[i]<='z')f[s[i]-'a']++;
    for(int i=0; s[i]; i++)if(s[i]>='a'&&s[i]<='z'&&f[s[i]-'a']>1)
    {
        printf("%c",s[i]);
        return 0;
    }
    printf("-1");
    return 0;
}
