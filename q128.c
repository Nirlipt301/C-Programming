#include <stdio.h>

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
    int ch,v=0,c=0;
    while((ch=fgetc(fp))!=EOF)
    {
        if(ch>='A'&&ch<='Z')ch+=32;
        if(ch>='a'&&ch<='z')
        {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;
            else c++;
        }
    }
    fclose(fp);
    printf("Vowels = %d\nConsonants = %d",v,c);
    return 0;
}
