#include<stdio.h>
int main(void)
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",(a+i));

    int val;
    scanf("%d",&val);

    int pos=-1;
    for(int i=0;i<n;i++)
    if(a[i]==val)
    {
        pos=i;break;
    }

    int j=pos+1;
    while(j<n)
    {
      a[j-1]=a[j];
      j++;
    }
    
    for(int i=0;i<n-1;i++)
    printf("%d ",a[i]);
    
}