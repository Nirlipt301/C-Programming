#include <stdio.h>

int main()
{
    int n,a[100],x,pos=-1;
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&x);
    for(int i=0; i<n; i++) if(a[i]==x)
    {
        pos=i;
        break;
    }
    printf("%d",pos);
    return 0;
}
