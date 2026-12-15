
#include <stdio.h>
int main()
{
    int size, min, temp;
    printf("ENTER SIZE OF ARRAY - ");
    scanf("%d", &size);

    int numsarray[size];

    printf("ENTER ELEMENTS OF ARRAY - ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &numsarray[i]);
    }

    for (int i = 0; i < size-1; i++)
    {
        min = i;

        for (int j = i+1; j < size; j++)
        {
            if (numsarray[min] > numsarray[j])
            {
                min = j;
            }
        }

        temp = numsarray[min];
        numsarray[min] = numsarray[i];
        numsarray[i] = temp;
    }

    printf("ELEMENTS AFTER SORTING - ");
    for (int i = 0; i < size; i++)
    {
        printf("%d\t", numsarray[i]);
    }

    return 0;
}
