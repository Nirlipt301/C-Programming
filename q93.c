#include <stdio.h>
#include <string.h>

int main()
{
    char a[200],b[200];
    int f[256]=
    {
        0
    }
    ;
    fgets(a,sizeof(a),stdin);
    fgets(b,sizeof(b),stdin);
    a[strcspn(a,"\n")]=0;
    b[strcspn(b,"\n")]=0;
    for(int i=0; a[i]; i++)f[(unsigned char)a[i]]++;
    for(int i=0; b[i]; i++)f[(unsigned char)b[i]]--;
    for(int i=0; i<256; i++)if(f[i])
    {
        printf("Not Anagram");
        return 0;
    }
    printf("Anagram");
    return 0;
}
