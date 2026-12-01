#include<stdio.h>
int main(void)
{
    int n;
    scanf("%d",&n);
    int a[n+1];
    for(int i=0;i<n;i++)
    scanf("%d",(a+i));

    int val,pos;
    scanf("%d %d",&val,&pos);

    if(pos==0)
    {   
        int j=n;
        while(j>=0)
        {
            a[j+1]=a[j];
            j--;
        }
        a[0]=val;
    }
    else if(pos==n)
    a[pos]=val;
    
    else
    {   int j=n;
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