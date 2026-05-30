#include <stdio.h>

int main()
{
   int n,m;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n;i++){
       scanf("%d",&a[i]);
   }
   scanf("%d",&m);
   int b[m];
   for(int i=0;i<m;i++){
       scanf("%d",&b[i]);
   }
   int c[n+m];
   for(int i=0;i<n;i++){
       c[i]=a[i];
   }
   for(int i=0;i<m;i++){
       c[n+i]=b[i];
   }
   for(int i=0;i<n+m;i++){
       for(int j=i+1;j<n+m;j++){
           if(c[i]>c[j]){
               int temp=c[i];
               c[i]=c[j];
               c[j]=temp;
           }
       }
   }
   for(int i=0;i<n+m;i++){
       printf("%d",c[i]);
   }
   return 0;
}
