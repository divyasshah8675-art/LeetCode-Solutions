/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

typedef struct {
    int start, end;
} ZeroRun;

typedef struct {
    int L1, R1, L2, R2, sum;
} Pair;

int max(int a, int b) { return a > b ? a : b; }
int min(int a, int b) { return a < b ? a : b; }

int get_bit_length(int n) {
    int len = 0;
    while (n > 0) {
        len++;
        n >>= 1;
    }
    return len;
}

int lower_bound_r1(int* arr, int size, int val) {
    int l = 0, r = size;
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] >= val) r = mid;
        else l = mid + 1;
    }
    return l;
}

int upper_bound_l2(int* arr, int size, int val) {
    int l = 0, r = size;
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] > val) r = mid;
        else l = mid + 1;
    }
    return l;
}
int* maxActiveSectionsAfterTrade(char* s, int** queries, int queriesSize, int* queriesColSize, int* returnSize) {
    int n = strlen(s);
    int ones_total = 0;
    for (int i = 0; i < n; i++) if (s[i] == '1') ones_total++;
    
    ZeroRun* zero_runs = malloc(n * sizeof(ZeroRun));
    int z_count = 0;
    int i = 0;
    while (i < n) {
        if (s[i] == '0') {
            int start = i;
            while (i < n && s[i] == '0') i++;
            zero_runs[z_count++] = (ZeroRun){start, i - 1};
        } else {
            i++;
        }
    }
    
    int num_pairs = z_count > 1 ? z_count - 1 : 0;
    int* ans = malloc(queriesSize * sizeof(int));
    *returnSize = queriesSize;
    
    if (num_pairs == 0) {
        for (int q = 0; q < queriesSize; q++) ans[q] = ones_total;
        free(zero_runs);
        return ans;
    }
    
    Pair* pairs = malloc(num_pairs * sizeof(Pair));
    int* R1_list = malloc(num_pairs * sizeof(int));
    int* L2_list = malloc(num_pairs * sizeof(int));
    
    for (int k = 0; k < num_pairs; k++) {
        int L1 = zero_runs[k].start, R1 = zero_runs[k].end;
        int L2 = zero_runs[k+1].start, R2 = zero_runs[k+1].end;
        pairs[k] = (Pair){L1, R1, L2, R2, (R1 - L1 + 1) + (R2 - L2 + 1)};
        R1_list[k] = R1;
        L2_list[k] = L2;
    }
    
    int K = get_bit_length(num_pairs);
    int** st = malloc(num_pairs * sizeof(int*));
    for (int j = 0; j < num_pairs; j++) st[j] = calloc(K, sizeof(int));
    
    for (int j = 0; j < num_pairs; j++) st[j][0] = pairs[j].sum;
    for (int j = 1; j < K; j++) {
        for (int idx = 0; idx <= num_pairs - (1 << j); idx++) {
            st[idx][j] = max(st[idx][j-1], st[idx + (1 << (j-1))][j-1]);
        }
    }
    
    int query_st(int L, int R) {
        if (L > R) return 0;
        int len = R - L + 1;
        int j = get_bit_length(len) - 1;
        return max(st[L][j], st[R - (1 << j) + 1][j]);
    }
    
    for (int q = 0; q < queriesSize; q++) {
        int l = queries[q][0], r = queries[q][1];
        int first_k = lower_bound_r1(R1_list, num_pairs, l);
        int last_k = upper_bound_l2(L2_list, num_pairs, r) - 1;
        
        if (first_k > last_k) {
            ans[q] = ones_total;
            continue;
        }
        
        int best_gain = 0;
        if (first_k == last_k) {
            Pair p = pairs[first_k];
            int gain = (p.R1 - max(p.L1, l) + 1) + (min(p.R2, r) - p.L2 + 1);
            best_gain = max(best_gain, gain);
        } else {
            Pair p1 = pairs[first_k];
            int gain1 = (p1.R1 - max(p1.L1, l) + 1) + (min(p1.R2, r) - p1.L2 + 1);
            best_gain = max(best_gain, gain1);
            
            Pair p2 = pairs[last_k];
            int gain2 = (p2.R1 - max(p2.L1, l) + 1) + (min(p2.R2, r) - p2.L2 + 1);
            best_gain = max(best_gain, gain2);
            
            if (first_k + 1 <= last_k - 1) {
                best_gain = max(best_gain, query_st(first_k + 1, last_k - 1));
            }
        }
        ans[q] = ones_total + best_gain;
    }
    
    for (int j = 0; j < num_pairs; j++) free(st[j]);
    free(st);
    free(zero_runs);
    free(pairs);
    free(R1_list);
    free(L2_list);
    return ans;
}
