/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* diStringMatch(char* s, int* returnSize) {
    int n = strlen(s);

    int *ans = (int*)malloc((n+1) * sizeof(int));

    int low = 0;
    int high = n;

    for(int i = 0; i < n; i++){
        if (s[i] == 'I'){
            ans[i]=low;
            low++;
        }
        else{
            ans[i] = high;
            high--;
        }
    }
    ans[n]= low;
    *returnSize = n + 1;
    return ans;
}