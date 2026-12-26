class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& ans) {
        vector<bool>arr(100, false);
        for(int i = 0; i<ans.size(); i++){
           if(!arr[ans[i]]){
            arr[ans[i]] = true;
           }
           else{
            arr[ans[i]] = false;
           }
        }

        vector<int>res;
        for(int i = 0; i<=arr.size(); i++){
            if(arr[i]){
                res.push_back(i);
            }
        }
        return res;

    }
};