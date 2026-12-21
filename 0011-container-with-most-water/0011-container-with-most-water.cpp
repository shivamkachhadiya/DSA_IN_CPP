class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxAns=0;
        int left=0;
        int n=height.size();
        int right=n-1;
        while(left<right){
            int leftVal=height[left];
            int rightVal=height[right];
            int width=right-left;
            int height=min(leftVal,rightVal);
            maxAns=max(maxAns,width*height);
            if(leftVal<=rightVal){
                left++;
            }else{
                right--;
            }
        }
        return maxAns;
    }
};