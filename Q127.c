#include<stdio.h>
int main (){
 FILE *a;
 FILE *b;
 int ch;
 a=fopen("input.txt","r");
 if(a==NULL){
    printf("Cannot open the input file");
    return 0;
 }
 b=fopen("output.txt","w");
 if(b==NULL){
    printf("Cannot open the output file");
    fclose(a);
    return 0;
     }
 while((ch=fgetc(a))!=EOF){
    if(ch>='a'&&ch<='z'){
        ch=ch-32;
    }
    fputc(ch,b);
 }
    fclose(a);
    fclose(b);

 return 0;
}