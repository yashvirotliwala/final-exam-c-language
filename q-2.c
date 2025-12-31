#include<stdio.h>
#include<string.h>

void count(char str[],int vowel);

int main (){
    int vowel;
    char str[100];

    printf("enter the sentence : ");
    gets(str);

    count(str,vowel);
    
    return 0;
}

void count(char str[],int vowel){
    for (int i = 0; str[i] != "\0"; i++)
    {
        printf("%c",str[i]);
        if ((str[i] == "a" || str[i] == "A") || (str[i] == "E" || str[i] == "e") || (str[i] == "I" || str[i] == "i") || (str[i] == "o" || str[i] == "O") || (str[i] == "U" || str[i] == "u"))
        {
            vowel++;
        }
    }
    printf("count the vowels : ",vowel);
}