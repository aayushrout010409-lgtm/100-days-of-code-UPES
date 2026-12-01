#include <stdio.h>

int main() {
    FILE *fp=fopen("numbers.txt","r");
    int num;
    int sum=0;
    int count=0;
    float average;
    if(fp==NULL){
        printf("File cannot be opened");
        return 0;
        }
    while(fscanf(fp,"%d",&num)==1){
        sum+=num;
        count++;
    }
    if(count>0){
        average=(float)sum/count;
    }
    printf("SUM:%d\n",sum);
    print("AVERAGE:%.2f",average);
    fclose(fp);
    return 0;

}
