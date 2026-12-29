class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>mp;
        for(auto x : strs){
            string y = x;
            sort(x.begin(), x.end());
            mp[x].push_back(y);
        }
        vector<vector<string>>ans;
        
        for(auto x : mp){
            vector<string>res;
            for(auto i : x.second){
                res.push_back(i);
            }
            ans.push_back(res);
        }
        return ans;
    }
};