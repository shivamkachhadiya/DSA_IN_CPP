class Solution {
public:
    int longestOnes(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0;
        int right = 0;
        int zeros = 0;
        int maxAns = 0;
        while (right <= n - 1) {
            if (arr[right] == 0) {
                zeros++;
            }
            if (zeros > k) {
                while (zeros > k) {
                    if (arr[left] == 0)
                        zeros--;
                    left++;
                }
            }
            maxAns = max(maxAns, right - left + 1);

            right++;
        }
        return maxAns;
    }
};