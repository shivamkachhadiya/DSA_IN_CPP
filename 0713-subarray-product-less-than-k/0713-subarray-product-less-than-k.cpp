class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& arr, int k) {
        int n = arr.size();
        int left = 0;
        int right = 0;
        int count = 0;
        int currProd = 1;
                if (k <= 1) return 0;

        while (right < n) {

            currProd *= arr[right];

            while (currProd >= k) {
                currProd /= arr[left];
                left++;
            }
            count += right - left + 1;

            right++;
        }
        return count;
    }
};