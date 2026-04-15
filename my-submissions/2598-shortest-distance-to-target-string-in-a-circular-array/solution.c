#include <string.h>

int closestTarget(char** words, int n, char* target, int startIndex) {
    int minDist = n + 1;

    for (int i = 0; i < n; i++) {
        if (strcmp(words[i], target) == 0) {
            int diff = abs(i - startIndex);
            int dist = diff < (n - diff) ? diff : (n - diff);

            if (dist < minDist)
                minDist = dist;
        }
    }

    return (minDist == n + 1) ? -1 : minDist;
}
