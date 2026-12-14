#include<stdio.h>
void fact(){
    int a,fact=1;
    printf("Enter any number: ");
    scanf(" %d",&a);

    for(int i=1;i<=a;i++){
        fact = fact*i;
    }
    printf(" factorial = %d\n",fact);
}
int main(){
    fact();
    return 0;
}