#include <stdio.h>

int main()
{
    char filename[100],line[200];
    scanf("%99s",filename);
    FILE *fp=fopen(filename,"r");
    if(fp==NULL)
    {
        printf("File does not exist.");
        return 1;
    }
    while(fgets(line,sizeof(line),fp)!=NULL)printf("%s",line);
    fclose(fp);
    return 0;
}
