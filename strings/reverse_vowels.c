#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    scanf("%s", str);

    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {

        
        if (!(str[left]=='a'||str[left]=='e'||str[left]=='i'||str[left]=='o'||str[left]=='u'||
              str[left]=='A'||str[left]=='E'||str[left]=='I'||str[left]=='O'||str[left]=='U')) {
            left++;
            continue;
        }

        
        if (!(str[right]=='a'||str[right]=='e'||str[right]=='i'||str[right]=='o'||str[right]=='u'||
              str[right]=='A'||str[right]=='E'||str[right]=='I'||str[right]=='O'||str[right]=='U')) {
            right--;
            continue;
        }

    
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;

        left++;
        right--;
    }

    printf("%s", str);
    return 0;
}

