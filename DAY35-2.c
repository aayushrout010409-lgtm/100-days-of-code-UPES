#include<stdio.h>
int main(void)
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",(a+i));

    int k;
    scanf("%d",&k);

    if(k==0)
    {
        for(int i=0;i<n;i++)
         printf("%d ",a[i]);
    }
    
    else{
        int temp[k];int j=0;
   for(int i=n-k;i<n;i++)
    temp[j++]=a[i];

    for(int i=n-1;i>=n-k-1;i--)
    a[i]=a[i-k];

    for(int i=0;i<j;i++)
    a[i]=temp[i];

    
    for(int i=0;i<n;i++)
    printf("%d ",a[i]);
    }
   
}