char** sortPeople(char** names, int namesSize, int* heights, int heightsSize, int* returnSize) {
    *returnSize = namesSize;

    for (int i = 0; i < namesSize; i++) {
        int max = heights[i];
        int in = i;

        for (int j = i + 1; j < heightsSize; j++) {
            if (heights[j] > max) {
                max = heights[j];
                in = j;
            }
        }
        int htemp = heights[i];
        heights[i] = heights[in];
        heights[in] = htemp;

        char* temp = names[i];
        names[i] = names[in];
        names[in] = temp;
    }

    return names;
}
