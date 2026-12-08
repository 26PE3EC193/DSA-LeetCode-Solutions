char* countAndSay(int n) {
    char* result = malloc(8192);
    strcpy(result, "1");
    for (int i = 1; i < n; i++) {
        char* newResult = malloc(8192);
        int len = strlen(result);
        int idx = 0;
        for (int j = 0; j < len; ) {
            int count = 1;
            while (j + 1 < len && result[j] == result[j + 1]) {
                count++;
                j++;
            }
            newResult[idx++] = '0' + count;
            newResult[idx++] = result[j];
            j++;
        }
        newResult[idx] = '\0';
        free(result);
        result = newResult;
    }
    return result;
}