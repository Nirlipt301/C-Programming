#include <stdio.h>

int main()
{
    FILE *in=fopen("input.txt","r");
    if(in==NULL)
    {
        printf("input.txt not found");
        return 1;
    }
    FILE *out=fopen("output.txt","w");
    if(out==NULL)
    {
        fclose(in);
        return 1;
    }
    int ch;
    while((ch=fgetc(in))!=EOF)
    {
        if(ch>='a'&&ch<='z')ch-=32;
        fputc(ch,out);
    }
    fclose(in);
    fclose(out);
    printf("Converted text written to output.txt");
    return 0;
}
