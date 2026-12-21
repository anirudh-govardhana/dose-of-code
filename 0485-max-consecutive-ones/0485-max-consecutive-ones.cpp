class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxc=0, currc=0;
        for(auto n : nums){
            if(n==1){
                currc++;
                maxc=max(currc, maxc);
            }else{
                currc=0;
            }
        }
        return maxc;
    }
};