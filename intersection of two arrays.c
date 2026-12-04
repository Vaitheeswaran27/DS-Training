
int* intersection(int* nums1, int nums1Size,
                  int* nums2, int nums2Size,
                  int* returnSize)
{
    static int result[1000];
    int i, j, k = 0, found;

    for(i = 0; i < nums1Size; i++)
    {
        for(j = 0; j < nums2Size; j++)
        {
            if(nums1[i] == nums2[j])
            {
                found = 0;

                for(int x = 0; x < k; x++)
                {
                    if(result[x] == nums1[i])
                    {
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    result[k] = nums1[i];
                    k++;
                }

                break;
            }
        }
    }

    *returnSize = k;
    return result;
}
