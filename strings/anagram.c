#include <stdio.h>
#include <string.h>

int main()
{
    char a[50],b[50];
    
    
    scanf("%s",a);
    scanf("%s",b);
    int len=strlen(a);
    if(len!=strlen(b)){
        printf("not anagram");
    }
    int found;
    for(int i=0;i<len;i++){
        found=0;
        for(int j=0;j<len;j++){
            if(a[i]==b[j]){
                b[j]='*';
                found=1;
                break;
                
            }
           
            
        }
        if(found==0){
            printf("NOT Anagram");
            return 0;
            
        }
    }
    printf("anagram");
    return 0;
    
}

