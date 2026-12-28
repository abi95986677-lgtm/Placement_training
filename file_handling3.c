#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngp.txt","a");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }fprintf(ptr,"\nI am a biomedical student");
    fclose(ptr);
    printf("confrimed!");
}