#include<stdio.h>
void add(int x, int y){
    printf("Addition of two number is : %d\n",x+y);
}
int main(){
    int a,b;
    printf("Enter 1st number : ");
    scanf(" %d",&a);
    printf("Enter 2nd number : ");
    scanf(" %d",&b);

    add(a,b);
    return 0;
}