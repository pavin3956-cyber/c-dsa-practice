#include <stdio.h>

int main()
{
   int n;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n;i++){
       scanf("%d",&a[i]);
   }
   int k;
   scanf("%d",&k);
   int sum=0;
   for(int i=0;i<k;i++){
       sum+=a[i];
   }
   int max=sum;
   for(int i=k;i<n;i++){
       sum=sum-a[i-k]+a[i];
       
       if(sum>max){
            max=sum;}
    }
    
        printf("%d",max);
    
    return 0;
}
