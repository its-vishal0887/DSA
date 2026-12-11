class Solution {
public:
    void solve(vector<vector<int>>&ans, vector<int>&arr, vector<bool>&freq, vector<int>&temp){
        if(arr.size() == temp.size()){
            ans.push_back(temp);
            return;
        }

        for(int i= 0; i<arr.size(); i++){
            if(!freq[i]){
                freq[i] = true;
                temp.push_back(arr[i]);
                solve(ans, arr, freq,temp);
                temp.pop_back();
                freq[i] = false;
            }
        }

    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>temp;
        vector<vector<int>>ans;
        vector<bool>freq(nums.size(), false);
        solve(ans, nums, freq, temp);
        return ans;
    }
};