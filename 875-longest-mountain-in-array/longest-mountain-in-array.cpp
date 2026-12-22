class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n = arr.size();
        if (n < 3) return 0;

        int max_mountain_length = 0;

        for (int i = 1; i < n - 1; i++) {
            // Confirm i is a peak first (handles length-3 mountains too)
            if (arr[i] > arr[i - 1] && arr[i] > arr[i + 1]) {
                int st = i - 1;
                int end = i + 1;

                // Expand left independently
                while (st > 0 && arr[st - 1] < arr[st]) {
                    st--;
                }

                // Expand right independently
                while (end < n - 1 && arr[end + 1] < arr[end]) {
                    end++;
                }

                max_mountain_length = max(max_mountain_length, end - st + 1);
            }
        }

        return max_mountain_length;
    }
};