#include <stdio.h>

int main()
{
    int n,a[100],x,l=0,r,mid,pos=-1;
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&x);
    r=n-1;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(a[mid]==x)
        {
            pos=mid;
            break;
        }
        else if(a[mid]<x)l=mid+1;
        else r=mid-1;
    }
    printf("%d",pos);
    return 0;
}
