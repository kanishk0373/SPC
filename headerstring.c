#include <stdio.h>
#include <string.h>
void main(){
    char s[50]="Hello";
    char s1[50];
    printf("%d",strlen(s));
    strcpy(s1,s);
    printf("\n%s",s1);
    if(strcmp(s,s1)==0)
    {
        printf("\nequal");
    }
    else
    {
        printf("\n not equal");
    }char ch='A';
    if(isalpha(ch)){
        printf("Alphabet");
    }
    else{
        printf("Not Alphabet");
    }
    if(isdigit('1')){
        printf("\nDigit");
    }
    else{
        printf("\nNot Digit");
        if(islower(ch)){
            printf("\nLowercase");
        }
        else{
            printf("\nNot Lowercase");
        }
        if(isupper(ch)){
            printf("\nUppercase");
        }
        else{
                printf("\nNot Uppercase");
            }

            time_t t;
            t = time(NULL);
            printf("The Today time is %s" ,ctime(&t));
        }
       
    }
