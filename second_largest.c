#include <stdio.h>
#include <limits.h>

int main()
{
   int n,k;
   scanf("%d",&n);
   int a[n];
   for(int i=0;i<n;i++){
       scanf("%d",&a[i]);
   }
  int larger=INT_MIN;
  int second=INT_MIN;
  for(int i=0;i<n;i++){
      
      if(a[i]>larger){
          second=larger;
          larger=a[i];
         
          
      }
      else if(a[i]<larger && a[i]>second){
          second=a[i];
      }
  }
  
  if(second==INT_MIN){
      printf("No SECOND LARGEST");
  }
  else{
      printf("%d",second);
  }
  return 0;

  
}
