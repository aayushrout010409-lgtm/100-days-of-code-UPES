#include<stdio.h>
int main(void)
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanf("%d",(a+i));
    int p=0,n=0,z=0;
    for(int i=0;i<n;i++)
    { 
      if(a[i]>0) p++;
      else if(a[i]<0) n++;
      else if(a[i]==0) z++;  
    }
    printf("POSITIVE ELEMENTS = %d",p);
    printf("NEGATIVE ELEMENTS = %d",n);
    printf("ZERO ELEMENTS = %d",z);
    
}