#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\abi.txt","C:\\Users\\student\\Desktop\\student.txt");
    if(result==0){
        printf("file renamed successfully");
    }else{
        printf("error");
    }
}