class Solution {
public:
    void solve(vector<vector<int>>&ans, vector<int>&temp, vector<int>arr, int t, int i){
        if(i == arr.size()){
            if(t == 0){
                ans.push_back(temp);
            }
            return;
        }

        if(arr[i] <= t){
            temp.push_back(arr[i]);
            solve(ans, temp, arr, t-arr[i], i);
            temp.pop_back();
        }
        solve(ans, temp, arr, t, i+1);
    }
    vector<vector<int>> combinationSum(vector<int>& arr, int t) {
        vector<vector<int>>ans;
        vector<int>temp;
        solve(ans, temp, arr, t, 0);
        return ans;
    }
};