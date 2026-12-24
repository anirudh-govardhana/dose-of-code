class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        int p=0;
        int ng=1;
        for(int num : nums){
            if(num>=0){
                ans[p] = num;
                p+=2;
            }else{
                ans[ng] = num;
                ng+=2;
            }
        }
        return ans;
    }
};