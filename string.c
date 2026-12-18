#include<stdio.h>
#include<string.h>
int main(){
    //strings decl
    char name[20]="jagan";
    char name1[]="jagan";
    char name2[]={'g','o','k','u','l'};
    printf("%s\n",name);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);
    //string function
    char programming[30]="java programming";
    printf("%d\n",strlen(programming));
    char a[20]="node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="hello ";
    char d[]="world";
    strcat(c,d);
    printf("%s\n",c);
    char e[20]="hello";
    char f[20]="world";
    printf("%d\n",strcmp(e,f));
    char g[20]="java script";
    strrev(g);
    printf("%s\n",g);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int cha;
    scanf("%d",&cha);
    printf("%c\n",cha);
    char chi='A';
    chi=chi+32;
    printf("%c",chi);
}