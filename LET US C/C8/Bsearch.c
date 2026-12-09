
#include <stdio.h>

int main()
{
    int size;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the array elements in sorted order: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }

    int search;

    printf("Enter the element to search: ");
    scanf("%d", &search);

    int low = 0, high = size - 1;

    for (int i = 0; low <= high; i++)
    {
        int mid = (low + high) / 2;

        if (arr[mid] == search)
        {
            printf("Element found at position %d", mid + 1);
            return 0;
        }
        else if (arr[mid] < search)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Element not found");

    return 0;
}
