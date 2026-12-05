#include <string.h>
#include <stdlib.h>

int* findSubstring(char* s, char** words, int wordsSize, int* returnSize) {
    int sLen = strlen(s);
    int wordLen = strlen(words[0]);
    int totalLen = wordLen * wordsSize;
    int* result = (int*)malloc(sizeof(int) * sLen);
    *returnSize = 0;
    if (sLen < totalLen) return result;
    for (int i = 0; i <= sLen - totalLen; i++) {
        int j = 0;
        int* used = (int*)calloc(wordsSize, sizeof(int));
        for (j = 0; j < wordsSize; j++) {
            int found = -1;
            for (int k = 0; k < wordsSize; k++) {
                if (!used[k] && strncmp(s + i + j * wordLen, words[k], wordLen) == 0) {
                    found = k;
                    break;
                }
            }
            if (found == -1) break;
            used[found] = 1;
        }
        if (j == wordsSize) {
            result[*returnSize] = i;
            (*returnSize)++;
        }
        free(used);
    }
    return result;
}