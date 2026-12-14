#include<stdio.h>
int add(){
    int a,b;
    printf("Enter 1st number : ");
    scanf(" %d",&a);

    printf("Enter 2nd number : ");
    scanf(" %d",&b);

    return a+b;
}
int main(){
    int result;
    result = add();

    printf(" Addition of two number is: %d \n",result);

    return 0;
}