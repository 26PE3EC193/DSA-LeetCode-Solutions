int cmp(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}
int** res;
int* colSizes;
int resSize;
int resCap;
int* temp;
int tempSize;

void backtrack(int* candidates, int n, int start, int target) {
    if (target == 0) {
        if (resSize == resCap) {
            resCap *= 2;
            res = (int**)realloc(res, resCap * sizeof(int*));
            colSizes = (int*)realloc(colSizes, resCap * sizeof(int));
        }
        res[resSize] = (int*)malloc(tempSize * sizeof(int));
        for (int i = 0; i < tempSize; i++) res[resSize][i] = temp[i];
        colSizes[resSize] = tempSize;
        resSize++;
        return;
    }
    if (target < 0) return;
    for (int i = start; i < n; i++) {
        if (i > start && candidates[i] == candidates[i-1]) continue;
        if (candidates[i] > target) break;
        temp[tempSize++] = candidates[i];
        backtrack(candidates, n, i + 1, target - candidates[i]);
        tempSize--;
    }
}

int** combinationSum2(int* candidates, int candidatesSize, int target, int* returnSize, int** returnColumnSizes) {
    qsort(candidates, candidatesSize, sizeof(int), cmp);
    resCap = 500;
    res = (int**)malloc(resCap * sizeof(int*));
    colSizes = (int*)malloc(resCap * sizeof(int));
    temp = (int*)malloc(candidatesSize * sizeof(int));
    resSize = 0;
    tempSize = 0;
    backtrack(candidates, candidatesSize, 0, target);
    *returnSize = resSize;
    *returnColumnSizes = colSizes;
    return res;
}