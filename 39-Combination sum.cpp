#include <stdlib.h>
#include <string.h>

void backtrack(int* candidates, int candidatesSize, int target, int start, 
               int* path, int pathSize, 
               int** res, int* resSize, int* resColSize) {
    if (target == 0) {
        int* newArr = malloc(pathSize * sizeof(int));
        memcpy(newArr, path, pathSize * sizeof(int));
        res[*resSize] = newArr;
        resColSize[*resSize] = pathSize;
        (*resSize)++;
        return;
    }
    for (int i = start; i < candidatesSize; i++) {
        if (candidates[i] > target) continue;
        path[pathSize] = candidates[i];
        // i tho start chesthe, same number malli use cheyochu
        backtrack(candidates, candidatesSize, target - candidates[i], i, path, pathSize + 1, res, resSize, resColSize);
    }
}

int** combinationSum(int* candidates, int candidatesSize, int target, int* returnSize, int** returnColumnSizes) {
    int** res = malloc(200 * sizeof(int*));
    *returnColumnSizes = malloc(200 * sizeof(int));
    *returnSize = 0;
    int* path = malloc(200 * sizeof(int));
    backtrack(candidates, candidatesSize, target, 0, path, 0, res, returnSize, *returnColumnSizes);
    free(path);
    return res;
}