class Solution {
public:
    int trap(vector<int>& arr) {
        int n = arr.size();
        int left = 0, right = n - 1;
        int lmax = 0;
        int ans=0;
        int rmax = 0;
        while (left < right) {
            lmax = max(lmax, arr[left]);
            rmax = max(rmax, arr[right]);

            if (lmax < rmax) {
                ans += lmax - arr[left];
                left++;
            } else {
                ans += rmax - arr[right];
                right--;
            }
        }
        return ans;
    }
};