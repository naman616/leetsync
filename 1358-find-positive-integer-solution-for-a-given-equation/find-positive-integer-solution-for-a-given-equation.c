/*
 * // This is the definition for customFunction API.
 * // You should not implement it, or speculate about its implementation
 *
 * // Returns f(x, y) for any given positive integers x and y.
 * // Note that f(x, y) is increasing with respect to both x and y.
 * // i.e. f(x, y) < f(x + 1, y), f(x, y) < f(x, y + 1)
 */

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** findSolution(int (*customFunction)(int, int), int z, int* returnSize, int** returnColumnSizes) {
	int** result = malloc(1000 * sizeof(int*));
    *returnColumnSizes = malloc(1000 * sizeof(int));

    int count = 0;

    for(int x = 1; x <= 1000; x++){
        for (int y = 1; y <= 1000; y++){
            if(customFunction(x,y)==z){
                result[count]=malloc(2 * sizeof(int));

                result[count][0]=x;
                result[count][1]=y;

                (*returnColumnSizes)[count] = 2;

                count++;
            }
        }
    }

    *returnSize = count;
    return result;
}