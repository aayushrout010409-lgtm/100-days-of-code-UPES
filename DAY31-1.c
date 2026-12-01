#include<stdio.h>
int main(void)
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    scanF("%d",(a+i));
    int val,c=0;
    scanf("%d",&val);
    for(int i=0;i<n;i++)
    {
        if(a[i]==val)
        {
            printf("Value present");c++;
            break;
        }
    }
    if(c==0)
    printf("Value not present");
}