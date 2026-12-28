class Solution {
public:
    vector<int> getRow(int r) {
        vector<int> ans;
        ans.push_back(1);

        for(int i = 1; i <= r; i++) {
            long long val = 1LL * ans[i-1] * (r-i+1) / i;
            ans.push_back(val);
        }

        return ans;
    }
};