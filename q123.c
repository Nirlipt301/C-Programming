#include <stdio.h>
#include <ctype.h>

int main()
{
    char filename[100];
    scanf("%99s",filename);
    FILE *fp=fopen(filename,"r");
    if(fp==NULL)
    {
        printf("File not found");
        return 1;
    }
    int ch,chars=0,words=0,lines=0,inword=0,last=-1;
    while((ch=fgetc(fp))!=EOF)
    {
        chars++;
        last=ch;
        if(ch=='\n')lines++;
        if(isspace(ch))inword=0;
        else if(!inword)
        {
            words++;
            inword=1;
        }
    }
    if(chars>0&&last!='\n')lines++;
    fclose(fp);
    printf("Characters = %d\nWords = %d\nLines = %d",chars,words,lines);
    return 0;
}
