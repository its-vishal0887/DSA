class Solution {
public:
    void solve(int i, vector<string>&arr, string s){
        if(i == s.length()){
            arr.push_back(s);
            return;
        }

        if(isalpha(s[i])){
            s[i] = toupper(s[i]);
            solve(i+1, arr, s);
            s[i] = tolower(s[i]);
            solve(i+1, arr, s);
        }
        else{
            solve(i+1, arr, s);
        }
    }
    vector<string> letterCasePermutation(string s) {
        vector<string>ans;
        solve(0, ans, s);
        return ans;
    }
};