#include <stdio.h>

int main()
{
    int r,c,a[20][20];
    scanf("%d%d",&r,&c);
    for(int i=0; i<r; i++)for(int j=0; j<c; j++)scanf("%d",&a[i][j]);
    for(int s=0; s<=r+c-2; s++)for(int i=0; i<r; i++)
    {
        int j=s-i;
        if(j>=0&&j<c)printf("%d ",a[i][j]);
    }
    return 0;
}
