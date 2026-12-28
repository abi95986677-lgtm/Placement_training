#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\ngp.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    } fputs("hello jagan\n",ptr);
    fputs("hello ramesh\n",ptr);
     fputs("hello abishek\n",ptr);
    printf("confirmed!");
    fclose(ptr);
}

