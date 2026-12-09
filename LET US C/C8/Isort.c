#include <stdio.h>
int main()
{
    int size;
    printf("ENTER SIZE OF ARRAY - ");
    scanf("%d", &size);

    int nums[size];

    printf("ENTER ELEMENTS OF ARRAY - ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &nums[i]);
    }

    for (int i = 1; i < size; i++)
    {
        int key = nums[i];

        for (int j = i - 1; j >= 0; j--)
        {
            if (nums[j] > key)
            {
                nums[j + 1] = nums[j];
                nums[j] = key;
            }
            else
            {
                break;
            }
        }
    }

    printf("ELEMENTS ARE SORTED - \t");
    for (int i = 0; i < size; i++)
    {
        printf("%d\t", nums[i]);
    }
    return 0;
}