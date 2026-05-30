#include <stdio.h>

int main()
{
   int n;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n;i++){
       scanf("%d",&a[i]);
   }
   int candidate=a[0];
   int count=1;
 
   for(int i=1;i<n;i++){
       if(a[i]==candidate){
           count++;
       }
       else{
           count--;
       }
       if(count==0){
           candidate=a[i];
           count=1;
       }
       count=0;
       for(i=0;i<n;i++){
           if(a[i]==candidate){
               count++;
           }
       }
       if(count>n/2){
           printf("%d",candidate);
       }
           else{
           printf("No majority element");
           }
   }   
       return 0;
 }

