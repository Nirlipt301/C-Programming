#include <stdio.h>

int main()
{
    int n,a[200];
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    int current=a[0],best=a[0];
    for(int i=1; i<n; i++)
    {
        current=(current+a[i]>a[i])?current+a[i]:a[i];
        if(current>best)best=current;
    }
    printf("%d",best);
    return 0;
}
