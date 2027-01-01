class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& arr) {
        int n=arr.size();
        int maxAns=0;
        int count=0;
        for(int i=0;i<=n-1;i++){
            if(arr[i]!=0){
                count++;
                maxAns=max(maxAns,count);
            }
            else{
                maxAns=max(maxAns,count);
                count=0;
            }
        }
        return maxAns;
    }
};