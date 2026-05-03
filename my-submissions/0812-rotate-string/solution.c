#include <stdbool.h>

bool rotateString(char* s, char* goal) {
    int c = 0, c2 = 0;
    while (s[c2] != '\0') c2++;
    while (goal[c] != '\0') c++;

    if (c != c2) return false;
    for (int i = 0; i < c; i++) {
        if (goal[i] == s[0]) {
            int j = 0;
            int k = i;
            while (j < c && s[j] == goal[k % c]) {
                j++;
                k++;
            }

            if (j == c) return true;
        }
    }

    return false;
}
