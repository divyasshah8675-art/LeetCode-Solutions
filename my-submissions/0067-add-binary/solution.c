#include <stdlib.h>

int len(char *a){
    int i = 0;
    while(a[i] != '\0') i++;
    return i;
}

char* addBinary(char* a, char* b) {
    int al = len(a);
    int bl = len(b);

    int maxLen = (al > bl ? al : bl) + 2;

    char* result = (char*)malloc(maxLen * sizeof(char));
    int i = al - 1;
    int j = bl - 1;
    int k = 0;
    int carry = 0;

    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;

        if (i >= 0) sum += (a[i--] - '0');
        if (j >= 0) sum += (b[j--] - '0');

        result[k++] = (sum % 2) + '0';
        carry = sum / 2;
    }

    result[k] = '\0';

    // reverse string
    for (int l = 0; l < k / 2; l++) {
        char temp = result[l];
        result[l] = result[k - l - 1];
        result[k - l - 1] = temp;
    }

    return result;
}
