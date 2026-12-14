#include<stdio.h>
int sum(int, int);
void main(){
    int x,y,c;
    printf("enter first number : ");
    scanf("%d ",&x);
    printf("enter second number : ");
    scanf("%d ",&y);
    c=sum(x,y);
    printf("sum=%d\n",c);
}
int sum(int a,int b){
    return a+b,a;
}