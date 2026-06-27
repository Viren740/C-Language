#include <stdio.h>

void main()
{
    int size;

    printf("Enter size of an Array :");
    scanf("%d", &size);

    int nums[size];
    if (size == 0)
    {
        printf("Number of unique elements: 0\n");
        return 0;
    }
    printf("Note : Here you can only enter elements in non-decreasing order.\n");
    printf("Enter %d elements in array:\n", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &nums[i]);
    }

    int k = 1;

    for (int i = 1; i < size; i++)
    {
        if (nums[i] != nums[k - 1])
        {
            nums[k] = nums[i];
            k++;
        }
    }

    printf("Number of unique elements: %d\n", k);
    printf("Array after removing duplicates: ");
    for (int i = 0; i < k; i++)
    {
        printf("%d ", nums[i]);
    }
    printf("\n");
}
