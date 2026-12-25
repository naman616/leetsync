/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

int countBits(int n){
    int count = 0;

    while(n>0){
        count += n%2;
        n = n/2;
    }

    return count;
}
int* sortByBits(int* arr, int arrSize, int* returnSize) {
    for(int i = 0; i<arrSize; i++){
        for(int j = i+1; j<arrSize; j++){
            int a = countBits(arr[i]);
            int b = countBits(arr[j]);

            if (a > b || (a == b && arr[i] > arr[j])) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    *returnSize = arrSize;
    return arr;

}