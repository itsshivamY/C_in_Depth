#include<stdio.h>

int EvenOdd(){
    int a;
    printf("Enter a Number: ");
    scanf(" %d",&a);

    if(a%2==0){
        printf("your number is Even %d \n",a);
    }
    else{
        printf("your number is Odd %d \n",a);
    }
    return a;
}
int main(){
    int result;
    result = EvenOdd();
    return 0;
}