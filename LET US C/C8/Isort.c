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

    printf("ELEMENTS BEFORE SORTING - ") ;
    for (int i = 0; i < size; i++)
    {
        printf("%d ", nums[i]);
    }
    printf("\n") ;

    for ( int i = 1 ; i < size ; i++ )
    {
        
        int key = nums[i] ;
        int j ;
        for ( j = i-1 ; ( (j>=0) && (nums[j] > key) ) ; j-- )
        {
            nums[j+1] = nums[j] ;
        }   
        nums[j+1] = key ;
    }

    printf("ELEMENTS AFTER SORTING  - ") ;
    for (int i = 0; i < size; i++)
    {
        printf("%d ", nums[i]);
    }

    return 0 ;
}
