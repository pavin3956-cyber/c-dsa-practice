#include <stdio.h>
#include <string.h>

int main()
{
    char n[50];
    scanf("%s",n);
    
    int l=0;
    int len=strlen(n)-1;
    
    while(l<len){
        if(n[l]!=n[len]){
            printf("NOT PALINDROME");
            return 0;
        }
        l++;
        len--;
    }
    printf("PALINDROME");
    return 0;
    
}

