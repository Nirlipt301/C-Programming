#include <stdio.h>

int main()
{
    FILE *fp=fopen("numbers.txt","r");
    if(fp==NULL)
    {
        printf("numbers.txt not found");
        return 1;
    }
    int x,count=0;
    long long sum=0;
    while(fscanf(fp,"%d",&x)==1)
    {
        sum+=x;
        count++;
    }
    fclose(fp);
    printf("Sum = %lld\n",sum);
    if(count>0)printf("Average = %.2f",(double)sum/count);
    else printf("Average = 0.00");
    return 0;
}
