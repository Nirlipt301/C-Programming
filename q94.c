#include <stdio.h>
#include <string.h>

int main()
{
    char s[300],word[100],longest[100]="";
    int wi=0;
    fgets(s,sizeof(s),stdin);
    for(int i=0; ; i++)
    {
        if(s[i]!=' '&&s[i]!='\n'&&s[i]!='\0')word[wi++]=s[i];
        else
        {
            word[wi]='\0';
            if(strlen(word)>strlen(longest))strcpy(longest,word);
            wi=0;
            if(s[i]=='\0'||s[i]=='\n')break;
        }
    }
    printf("%s",longest);
    return 0;
}
