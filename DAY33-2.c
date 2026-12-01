#include<stdio.h>
int main(void)
{
    int n;
    scanf("%d",&n);
    int a[n+1];
    for(int i=0;i<n;i++)
    scanf("%d",(a+i));

    int val;
    scanf("%d",&val);

    int pos=0;
    if(val>a[n-1])
    a[n]=val;
    else if(val<a[0])
    {
        int j=n;
        while(j>=0)
        {
            a[j+1]=a[j];
            j--;
        }
        a[0]=val;
    }
    else
    {
        for(int i=0;i<n-1;i++)
        if(val>a[i]&&val<a[i+1])
        {
           pos=i+1;break;
        }
        
        int j=n;
        while(j>=pos)
        {
            a[j+1]=a[j];
            j--;
        }
        a[pos]=val;

    }
    for(int i=0;i<n+1;i++)
    printf("%d ",a[i]);
}