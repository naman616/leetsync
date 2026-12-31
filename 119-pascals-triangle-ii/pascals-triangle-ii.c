/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* getRow(int rowIndex, int* returnSize) {
    int *arr = (int*)malloc((rowIndex + 1)*sizeof(int));

    *returnSize = rowIndex + 1;

    arr[0] = 1;

    for(int i = 0; i <= rowIndex; i++){
        arr[i]=1;

        for(int j = i - 1; j > 0; j--){
            arr[j] = arr[j] + arr[j-1];
        }
    }
    return arr;
}