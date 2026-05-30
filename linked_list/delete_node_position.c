#include <stdio.h>

struct Node {
    int data;
    int next;
};

int main()
{
    int n, pos;

    scanf("%d", &n);

    struct Node list[n];

    
    for (int i = 0; i < n; i++)
    {
        printf("Enter data for node %d: ", i);
        scanf("%d", &list[i].data);

        if (i == n - 1)
            list[i].next = -1;
        else
            list[i].next = i + 1;
    }

    int head = 0;

    printf("Enter position to delete (1 to %d): ", n);
    scanf("%d", &pos);

    
    if (pos < 1 || pos > n)
    {
        printf("Invalid position\n");
        return 0;
    }

    
    if (pos == 1)
    {
        head = list[head].next;
    }
    else
    {
        int temp = head;

    
        for (int i = 1; i < pos - 1; i++)
        {
            temp = list[temp].next;
        }

        
        list[temp].next = list[list[temp].next].next;
    }

    
    printf("List after deletion:\n");
    int t = head;
    while (t != -1)
    {
        printf("%d", list[t].data);
        t = list[t].next;
    }
    printf("NULL\n");

    return 0;
}

