#include <stdio.h>

int main()
{
    char s[300];
    fgets(s,sizeof(s),stdin);
    int first=1;
    for(int i=0; s[i]; i++)
    {
        if(s[i]>='A'&&s[i]<='Z')s[i]+=32;
        if(first&&s[i]>='a'&&s[i]<='z')
        {
            s[i]-=32;
            first=0;
        }
    }
    printf("%s",s);
    return 0;
}
