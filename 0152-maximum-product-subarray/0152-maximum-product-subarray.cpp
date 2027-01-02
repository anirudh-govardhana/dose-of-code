class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int preffix =1;
        int suffix = 1;
        int maxp = INT_MIN;
        for(int i =0 ;i<n;i++){
            if(preffix==0) preffix=1;
            if(suffix==0) suffix=1;
            preffix*=nums[i];
            suffix*=nums[n-i-1];
            maxp =  max(maxp, max(preffix, suffix));
        }
        return maxp;
    }
};