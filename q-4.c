#include<stdio.h>

void swap(int *a,int *b);

int main (){

    int num1,num2;

    printf("enter the first integer : ");
    scanf("%d",&num1);

    printf("enter the second integer : ");
    scanf("%d",&num2);

    swap(&num1,&num2);
    printf("swap number : %d and %d",(num1,num2));
    return 0;
}

void swap(int *a,int *b){
    *a = *a - *b;
    *b = *a - *b;
    *a = *a + *b;
}