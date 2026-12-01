#include<stdio.h>
int main(void)
{
    int n,n1;
    scanf("%d %d",&n,&n1);
    int a[n],b[n1];
    for(int i=0;i<n;i++)
    scanf("%d",(a+i));
    for(int i=0;i<n1;i++)
    scanf("%d",(b+i));
    int c[n+n1],k=0;
    for(int i=0;i<n;i++)
    c[k++]=a[i];
    for(int i=0;i<n1;i++)
    c[k++]=b[i];
    for(int i=0;i<(n+n1);i++)
    printf("%d ",c[i]);
}