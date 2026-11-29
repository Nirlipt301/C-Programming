#include <stdio.h>

int main()
{
    int n,k,a[200];
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&k);
    for(int i=0; i<=n-k; i++)
    {
        int ans=0;
        for(int j=i; j<i+k; j++)if(a[j]<0)
        {
            ans=a[j];
            break;
        }
        printf("%d ",ans);
    }
    return 0;
}
