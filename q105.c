#include <stdio.h>

int main()
{
    int n,a[200],candidate=0,count=0;
    scanf("%d",&n);
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)
    {
        if(count==0)
        {
            candidate=a[i];
            count=1;
        }
        else if(a[i]==candidate)count++;
        else count--;
    }
    count=0;
    for(int i=0; i<n; i++)if(a[i]==candidate)count++;
    printf("%d",count>n/2?candidate:-1);
    return 0;
}
