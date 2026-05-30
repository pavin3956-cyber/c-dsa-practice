#include <stdio.h>

int main()
{
   int n;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n-1;i++){
       scanf("%d",&a[i]);
   }
   int sum=n*(n+1)/2;
   int asum=0;
   for(int i=0;i<n-1;i++){
       asum+=a[i];
   }
   int missing=0;
   missing=sum-asum;
   
    printf("%d",missing);
   
   return 0;
}

