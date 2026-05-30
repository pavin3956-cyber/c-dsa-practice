#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    int prefix[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    prefix[0]=a[0];
    for(int i=1;i<n;i++){
        prefix[i]=prefix[i-1]+a[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ",prefix[i]);
    }
    return 0;
}
