#include <stdio.h>

int main()
{
    int n,a[200];
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)for(int j=0; j<i; j++)if(a[i]==a[j])
    {
        printf("%d",a[i]);
        return 0;
    }
    printf("-1");
    return 0;
}
