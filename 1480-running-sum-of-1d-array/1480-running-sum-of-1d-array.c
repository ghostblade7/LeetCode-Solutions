/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 int* runningSum(int* nums, int numsSize, int* returnSize) {
   
    int* result = (int*)malloc(numsSize * sizeof(int));
    if (result == NULL) {
        *returnSize = 0;
        return NULL;
    }

   *returnSize=numsSize;
   
    int sum=0;
   
    for(int i=0;i<numsSize;i++)
    {
        sum=sum+nums[i];
       result[i]=sum;

    }
    return result;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna