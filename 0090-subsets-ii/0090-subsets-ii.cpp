class Solution {
public:
    void solve(int i , vector<int>&nums, set<vector<int>>&ans, vector<int>temp){
        if(i >= nums.size()){
            sort(temp.begin(), temp.end());
            ans.insert(temp);
            return;
        }

        temp.push_back(nums[i]);
        solve(i+1, nums, ans, temp);

        temp.pop_back();
        solve(i+1, nums, ans, temp);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        set<vector<int>>ans;
        vector<int>temp;
        solve(0, nums, ans, temp);
        vector<vector<int>>arr;
        for(auto &x : ans){
            arr.push_back(x);
        }
        return arr;
    }
};