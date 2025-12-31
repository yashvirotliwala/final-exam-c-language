#include<stdio.h>

int main (){

    int i,j;

    for (int i = 1; i <= 5; i++)
    {
        for (int s = i; s < 5; s++)
        {
            printf("  ");
        }
        
        for (int j = 1; j <= i; j++)
        {
            printf(" *");
        }
        printf("\n");
    }
    
    return 0;
}