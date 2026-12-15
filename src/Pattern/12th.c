#include<stdio.h>
void main(){
    // int i,j;
    // for(i=1;i<=5;i++){
    //     for(j=1;j<=i;j++){
    //         printf("%c",j+64);
    //     }
    //     printf("\n");
    // }


    int i,j,rows;
    printf("Enter no of rows u want to print: ");
    scanf("%d",&rows);
    for(i=1;i<=rows;i++){
        for(j=1;j<=i;j++){
            printf("%c",j+64);
        }
        printf("\n");
    }
}