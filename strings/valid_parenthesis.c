#include <stdio.h>


int main()
{
    char exp[10];
    scanf("%s",exp);
    int count=0;
    
    for(int i=0;exp[i]!='\0';i++){
        if(exp[i]=='('||'[' || '{')
            count++;
        if(exp[i]==')' || ']' || '}')
            count--;
        
    
     if(count<0){
        printf("INVALID");
        return 0;
    }
    }
    if(count==0)
        printf("VALID");
    else
        printf("invalid");
    
       
       
    
    
    
}
