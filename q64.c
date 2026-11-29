#include <stdio.h>

int main()
{
    long long n;
    int f[10]=
    {
        0
    }
    ,max=0,digit=0;
    scanf("%lld",&n);
    if(n<0)n=-n;
    if(n==0)f[0]=1;
    while(n)
    {
        f[n%10]++;
        n/=10;
    }
    for(int i=0; i<10; i++)if(f[i]>max)
    {
        max=f[i];
        digit=i;
    }
    printf("%d",digit);
    return 0;
}
