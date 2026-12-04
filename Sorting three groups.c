int minimumOperations(int* nums, int numsSize)
{
    int dp1 = 0, dp2 = 0, dp3 = 0;
    for(int i = 0; i < numsSize; i++)
    {
        int a = dp1;
        int b = dp2;
        int c = dp3;

        if(nums[i] == 1)
        {
            dp1 = a + 1;
            dp2 = b;
            dp3 = c;
        }
        else if(nums[i] == 2)
        {
            dp1 = a;
            dp2 = (a > b ? a : b) + 1;
            dp3 = c;
        }
        else
        {
            dp1 = a;
            dp2 = b;
            int max = a;
            if(b > max)
                max = b;
            if(c > max)
                max = c;
            dp3 = max + 1;
        }
    }
    int max = dp1;
    if(dp2 > max)
        max = dp2;
    if(dp3 > max)
        max = dp3;
    return numsSize - max;
}
