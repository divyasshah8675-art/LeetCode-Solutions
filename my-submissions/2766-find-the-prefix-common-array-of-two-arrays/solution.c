/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findThePrefixCommonArray(int* A, int ASize, int* B, int BSize, int* returnSize) {
    int *result = (int *)malloc(sizeof(int) * ASize);
    int freq[51] = {0};
    int count = 0;

    for (int i = 0; i < ASize; i++) {
        freq[A[i]]++;
        if (freq[A[i]] == 2) {
            count++;   
        }
        freq[B[i]]++;
        if (freq[B[i]] == 2) {
            count++;   
        }

        result[i] = count;
    }

    *returnSize = ASize;
    return result;
}
