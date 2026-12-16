class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size()==1) return strs[0];
        string ans = strs[0];
        for(int i=1;i<strs.size();i++){
            int idx=0;
            while(idx<min(ans.size(),strs[i].size()) && ans[idx]==strs[i][idx]) idx++;
            ans = ans.substr(0,idx);
            if(ans=="") return "";
        }
        return ans;
    }
};