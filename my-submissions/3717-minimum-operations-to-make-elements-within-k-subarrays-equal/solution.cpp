class Solution {
    struct FenwickTree {
        int n;
        vector<int> count;
        vector<long long> sum;

        explicit FenwickTree(int size)
            : n(size), count(size + 1, 0), sum(size + 1, 0) {}

        void add(int index, int countDelta, long long sumDelta) {
            for (int i = index; i <= n; i += i & -i) {
                count[i] += countDelta;
                sum[i] += sumDelta;
            }
        }

        int queryCount(int index) const {
            int result = 0;

            for (int i = index; i > 0; i -= i & -i) {
                result += count[i];
            }

            return result;
        }

        long long querySum(int index) const {
            long long result = 0;

            for (int i = index; i > 0; i -= i & -i) {
                result += sum[i];
            }

            return result;
        }

        int findKth(int k) const {
            int index = 0;

            int step = 1;
            while ((step << 1) <= n) {
                step <<= 1;
            }

            for (; step > 0; step >>= 1) {
                int next = index + step;

                if (next <= n && count[next] < k) {
                    index = next;
                    k -= count[next];
                }
            }

            return index + 1;
        }
    };

public:
    long long minOperations(vector<int>& nums, int x, int k) {
        int n = nums.size();

        vector<int> values = nums;

        sort(values.begin(), values.end());

        values.erase(
            unique(values.begin(), values.end()),
            values.end()
        );

        int m = values.size();

        vector<int> ranks(n);

        for (int i = 0; i < n; i++) {
            ranks[i] =
                lower_bound(values.begin(), values.end(), nums[i])
                - values.begin() + 1;
        }

        FenwickTree bit(m);

        vector<long long> costs(n, 0);

        long long windowSum = 0;

        for (int i = 0; i < n; i++) {
            bit.add(ranks[i], 1, nums[i]);
            windowSum += nums[i];

            if (i >= x) {
                bit.add(ranks[i - x], -1, -(long long)nums[i - x]);
                windowSum -= nums[i - x];
            }

            if (i >= x - 1) {
                int medianRank = bit.findKth((x + 1) / 2);
                long long median = values[medianRank - 1];

                int leftCount = bit.queryCount(medianRank);
                long long leftSum = bit.querySum(medianRank);

                int rightCount = x - leftCount;
                long long rightSum = windowSum - leftSum;

                costs[i] =
                    median * leftCount - leftSum
                    + rightSum - median * rightCount;
            }
        }

        const long long INF = LLONG_MAX / 4;

        vector<long long> prev(n + 1, 0);
        vector<long long> curr(n + 1, 0);

        for (int selected = 1; selected <= k; selected++) {
            curr[0] = INF;

            for (int i = 1; i <= n; i++) {
                curr[i] = curr[i - 1];

                if (i >= x && prev[i - x] != INF) {
                    long long candidate =
                        prev[i - x] + costs[i - 1];

                    curr[i] = min(curr[i], candidate);
                }
            }

            prev.swap(curr);
        }

        return prev[n];
    }
};
