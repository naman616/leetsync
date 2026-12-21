/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* pivotArray(int* nums, int numsSize, int pivot, int* returnSize) {
    int* ans =  (int*)malloc(numsSize * sizeof(int));

    int k = 0;

    for(int i = 0; i<numsSize; i++){
        if(nums[i] < pivot){
            ans[k]=nums[i];
            k++;
        }
    }
    for(int i = 0; i < numsSize; i++){
         if(nums[i] == pivot){
            ans[k]=nums[i];
            k++;
        }
    }
    for(int i = 0; i < numsSize; i++){
         if(nums[i] > pivot){
            ans[k]=nums[i];
            k++;
        }
    }
    *returnSize = numsSize;
    return ans;
}