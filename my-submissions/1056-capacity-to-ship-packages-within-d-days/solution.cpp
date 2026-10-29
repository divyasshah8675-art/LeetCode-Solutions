
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = 0;
        int high = 0;

        for (int w : weights) {
            low = max(low, w);
            high += w;
        }

        while (low < high) {
            int mid = low + (high - low) / 2;

            int day = 1;
            int currentLoad = 0;

            for (int i = 0; i < weights.size(); i++) {
                if (currentLoad + weights[i] <= mid) {
                    currentLoad += weights[i];
                } else {
                    day++;
                    currentLoad = weights[i];
                }
            }

            if (day <= days) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};

