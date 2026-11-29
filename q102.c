#include <stdio.h>

int main()
{
    int n,a[200],x,ans=-1;
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&x);
    for(int i=0; i<n; i++)if(a[i]>=x)
    {
        ans=i;
        break;
    }
    printf("%d",ans);
    return 0;
}
