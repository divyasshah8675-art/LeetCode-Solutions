int compare_ints(const void *a, const void *b) {
    int val_a = *(const int *)a;
    int val_b = *(const int *)b;
    if (val_a < val_b) return -1;
    if (val_a > val_b) return 1;
    return 0;
}

bool asteroidsDestroyed(int mass, int* asteroids, int asteroidsSize) {
    qsort(asteroids, asteroidsSize, sizeof(int), compare_ints);
    
    long long currentMass = mass;

    for (int i = 0; i < asteroidsSize; i++) {
        if (currentMass < asteroids[i]) {
            return false;
        }

        currentMass += asteroids[i];
    }

    return true;
}
