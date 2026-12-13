
#include <stdio.h>

int main()
{
    int book[5];
    int searchid;
    int found = 0;

    printf("Enter 5 Book IDs:\n");

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &book[i]);
    }

    printf("Enter the Book ID to search:\n");
    scanf("%d", &searchid);

    for(int i = 0; i < 5; i++)
    {
        if(book[i] == searchid)
        {
            printf("Book Found at index %d (position %d)\n", i, i + 1);
            found = 1;
        }
    }

    if(found == 0)
    {
        printf("Book Not Found\n");
    }

    return 0;
}
