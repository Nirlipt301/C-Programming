#include <stdio.h>
#include <string.h>

int main()
{
    char filename[100],text[300];
    scanf("%99s",filename);
    getchar();
    fgets(text,sizeof(text),stdin);
    FILE *fp=fopen(filename,"a");
    if(fp==NULL)
    {
        printf("Unable to open file");
        return 1;
    }
    fputs(text,fp);
    if(strchr(text,'\n')==NULL)fputc('\n',fp);
    fclose(fp);
    printf("Text appended successfully.");
    return 0;
}
