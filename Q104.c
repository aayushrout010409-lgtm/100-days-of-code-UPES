#include <stdio.h>

int main() {
int n;
printf("Enter the number: ");
scanf("%d",&n);

for(int x=1;x<n;x++){
    int leftsum=0;
    int rightsum=0;

    for(int i=0;i<=x;i++){
        leftsum+=i;
    }
    for(int j=x;x<=n;j++){
        rightsum+=j;
    }
    if(leftsum==rightsum){
        printf("%d",x);
    return 0;
    }
}
printf("-1");

    return 0;

}
