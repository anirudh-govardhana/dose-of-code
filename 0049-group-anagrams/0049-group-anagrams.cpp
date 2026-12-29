class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        unordered_map<string, vector<string>> mp;
        for(auto s: strs){
            string sorted_word = s;
            sort(sorted_word.begin(), sorted_word.end());
            if(mp.find(sorted_word)!=mp.end()){
                mp[sorted_word].push_back(s);
            }else{
                mp[sorted_word] = {s};
            }
        }
        vector<vector<string>> ans;
        for(auto it : mp){
            vector<string> temp = it.second;
            ans.push_back(temp);
        }
        return ans;
    }
};