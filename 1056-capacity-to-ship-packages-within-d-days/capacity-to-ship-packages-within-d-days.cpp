class Solution {
public:
    bool helper(vector<int>& weights, int days, int mid) {
        int cap = 0;
        int x = 1;
        for (int i = 0; i < weights.size(); i++) {
            if (weights[i] > mid) {
                return false;
            }
            if (cap + weights[i] <= mid) {
                cap = cap + weights[i];
            } else {
                x++;
                cap = weights[i];
            }
        }
        if (x > days) {
            return false;
        }
        return true;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int st = 0;
        int end = 0;
        for (int i = 0; i < weights.size(); i++) {
            
            end = end + weights[i];
        }

        int ans = end;
        while (st <= end) {
            int mid = st + (end - st) / 2;
            if (helper(weights, days, mid) == true) {
                ans = min(ans, mid);
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }
        return ans;
    }
};