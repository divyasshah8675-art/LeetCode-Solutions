bool canPlaceFlowers(int* f, int size, int n) {
    int count = 0;

    for(int i = 0; i < size; i++) {
        if(f[i] == 0) {
            int left = (i == 0) ? 0 : f[i-1];
            int right = (i == size-1) ? 0 : f[i+1];

            if(left == 0 && right == 0) {
                f[i] = 1;
                count++;
            }
        }
    }

    return count >= n;
}
