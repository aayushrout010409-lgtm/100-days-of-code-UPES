//change the date formate from dd/04/yyyy to dd-Apr-yyyy
#include <stdio.h>

int main() {
    int dd,mm,yyyy;
    char months[12][4]={
        "jan","feb","mar","apr","may","jun","jul","aug","sep","oct","nov","dec"};
        printf("ENter the date(dd/mm/yyyy): ");
        scanf("%d %d %d",&dd,&mm,&yyyy);
        if(mm>=1&&mm<=12){
            printf("%02d-%s-%d: ",dd,months[mm-1],yyyy);
        }
        else{
            printf("Invalid month");
        }
        
    return 0;

}
