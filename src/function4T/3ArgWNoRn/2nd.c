#include<stdio.h>
void fact(int n){
    printf("factorial of your number: %d\n",n);
}
int main(){
    int i;
    int arj;
    int factorial = 1;
    printf("Enter any number: ");
    scanf(" %d",&arj);

    for(i=1;i<=arj;i++){
        factorial = factorial *i;
    }
    fact(factorial);
    return 0;
}