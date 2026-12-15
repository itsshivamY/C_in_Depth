#include<stdio.h>
int add(int a, int b){
    return a + b;
}

int main(){
    int c;
    int v;
    int result;

    printf("Enter 1st number: ");
    scanf("%d", &c);

    printf("Enter 2nd number: ");
    scanf("%d", &v);

    result = add(c, v);

    printf("Addition of 2 no is %d\n", result);
    
    return 0;
}