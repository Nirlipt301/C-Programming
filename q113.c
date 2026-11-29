#include <stdio.h>

int main()
{
    int n,k,a[200],t;
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&k);
    for(int i=0; i<n-1; i++)for(int j=0; j<n-1-i; j++)if(a[j]>a[j+1])
    {
        t=a[j];
        a[j]=a[j+1];
        a[j+1]=t;
    }
    if(k>=1&&k<=n)printf("%d",a[k-1]);
    return 0;
}
