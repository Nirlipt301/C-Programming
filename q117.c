#include <stdio.h>

int main()
{
    int m,n,a[200],b[200],i=0,j=0;
    scanf("%d",&m);
    for(int x=0; x<m; x++)scanf("%d",&a[x]);
    scanf("%d",&n);
    for(int x=0; x<n; x++)scanf("%d",&b[x]);
    while(i<m&&j<n)
    {
        if(a[i]<=b[j])printf("%d ",a[i++]);
        else printf("%d ",b[j++]);
    }
    while(i<m)printf("%d ",a[i++]);
    while(j<n)printf("%d ",b[j++]);
    return 0;
}
