//No Argument with no return
#include<stdio.h>
void EvenOdd(){
    int a;
    printf("Enter any number : ");
    scanf(" %d",&a);
    
    if(a%2==0){
        printf("Your Number is Even %d: \n",a);
    }
    else{
        printf("Your Number is Odd %d:\n ",a);
    }
}
int main(){
    EvenOdd();
    return 0;
}