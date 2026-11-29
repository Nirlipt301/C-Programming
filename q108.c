#include <stdio.h>

int main()
{
    int n,a[100];
    long long ans[100];
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)
    {
        ans[i]=1;
        for(int j=0; j<n; j++)if(i!=j)ans[i]*=a[j];
    }
    for(int i=0; i<n; i++)printf("%lld ",ans[i]);
    return 0;
}
