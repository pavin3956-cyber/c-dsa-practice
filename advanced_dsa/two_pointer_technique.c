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
   int left=0;
   int right=n-1;
   while(left<right){
       int sum=a[left]+a[right];
       if(sum==k){
           printf("%d %d",a[left],a[right]);
           break;
       }
       else if(sum<k){
           left++;
       }
       else{
           right--;
       }
   }
   return 0;
   
}

