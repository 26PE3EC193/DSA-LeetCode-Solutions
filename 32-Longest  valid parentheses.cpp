int longestValidParentheses(char* s) {
    int n = strlen(s);
    int* stack = malloc(sizeof(int) * (n + 1));
    int top = 0;
    stack[top++] = -1;
    int maxLen = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '(') {
            stack[top++] = i;
        } else {
            top--;
            if (top == 0) {
                stack[top++] = i;
            } else {
                int len = i - stack[top - 1];
                if (len > maxLen) maxLen = len;
            }
        }
    }
    free(stack);
    return maxLen;
}