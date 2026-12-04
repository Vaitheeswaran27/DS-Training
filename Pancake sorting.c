#include <stdlib.h>

void reverse(int arr[], int k)
{
    int i = 0;
    int j = k - 1;
    int temp;

    while(i < j)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        i++;
        j--;
    }
}

int* pancakeSort(int* arr, int arrSize, int* returnSize)
{
    int *result = malloc(2 * arrSize * sizeof(int));
    int k = 0;

    for(int size = arrSize; size > 1; size--)
    {
        int max = 0;

        for(int i = 1; i < size; i++)
        {
            if(arr[i] > arr[max])
            {
                max = i;
            }
        }

        if(max == size - 1)
        {
            continue;
        }
        if(max != 0)
        {
            reverse(arr, max + 1);
            result[k++] = max + 1;
        }
   reverse(arr, size);
        result[k++] = size;
    }
    *returnSize = k;
    return result;
}
