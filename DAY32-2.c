#include<stdio.h>
int main(void)
{
    int a,n=0;
    scanf("%d",&a);
    for(int i=a;i>0;i=i/10)
    n++;

    int arr[n];int c=0;
    for(int i=a;i>0;i=i/10)
    arr[c++]=i%10;
    
    int freq[10]={0};

    for(int i=0;i<n;i++)
    freq[arr[i]]++;

    int max=0,maxe=0;
    for(int i=0;i<10;i++)
    {
        if(max<freq[i])
        {
         max=freq[i];
         maxe=i;
        }
        
    }
    printf("MAX OCCURING DIGIT %d",maxe);
}