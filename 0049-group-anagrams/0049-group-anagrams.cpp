class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>groups;
        for(string word:strs)
        {
            string key = word;
            sort(key.begin(),key.end());
            groups[key].push_back(word);
        }
        vector<vector<string>>ans;
        for(auto it:groups)
        {
            ans.push_back(it.second);
        }
        return ans;
    }
};