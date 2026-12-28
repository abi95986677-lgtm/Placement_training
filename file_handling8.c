#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\Desktop\\ngp.txt");
    if(result==0){
        printf("file deleted successfully");
    }else{
        printf("error");
    }
}