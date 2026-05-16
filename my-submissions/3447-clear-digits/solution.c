char* clearDigits(char* s) {
    char stack[100];
    int top = -1;
    int i = 0;

    while (s[i] != '\0') {
        if (isalpha(s[i])) {
            stack[++top] = s[i];
        } else if (isdigit(s[i])) {
            if (top >= 0) {   // avoid decreasing below -1
                top--;
            }
        }
        i++;
    }

    if (top == -1) {
        s[0] = '\0';          // make the original string empty
    } else {
        for (int j = 0; j <= top; j++) {
            s[j] = stack[j];
        }
        s[top + 1] = '\0';    // null-terminate the final string
    }

    return s;
}
