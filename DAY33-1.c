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
    int low=0,high=n-1,c=0;
    while(low<=high)
    {
        int mid=(low+high)/2;
        if(a[mid]==val)
        {
            printf("Value found");c++;break;
        }
        else if(a[mid]>val)
        high=mid-1;
        else if(a[mid]<val)
        low=mid+1;
        

    }
    if(c==0)
        printf("Value not present");
}