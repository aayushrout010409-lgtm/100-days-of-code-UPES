#include <stdio.h>

int main() {
    char name[50];
    int age;
    FILE *fp;
    fp=fopen("info.txt","w");
    if(fp==NULL){
        printf("File could not be opened");
        return 0;
    }
    printf("Enter the name and age of the person: ");
    fgets(name,49,stdin);
    scanf("%d",&age);
    fprintf(fp,"Name: %s  Age: %d",name,age);
    printf("File created succesfully! Data written to info.txt");
    fclose(fp);
    return 0;

}
