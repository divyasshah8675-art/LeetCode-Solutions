int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
char* gcdOfStrings(char* str1, char* str2) {
    int len1 = strlen(str1);
    int len2 = strlen(str2);
    char* concat1 = (char*)malloc(len1 + len2 + 1);
    char* concat2 = (char*)malloc(len1 + len2 + 1);
    strcpy(concat1, str1);
    strcat(concat1, str2);
    strcpy(concat2, str2);
    strcat(concat2, str1);

    if (strcmp(concat1, concat2) != 0) {
        free(concat1);
        free(concat2);
        return strdup(""); 
    }

    free(concat1);
    free(concat2);

    
    int gcd_len = gcd(len1, len2);

    char* result = (char*)malloc(gcd_len + 1);
    strncpy(result, str1, gcd_len);
    result[gcd_len] = '\0';

    return result;
}
