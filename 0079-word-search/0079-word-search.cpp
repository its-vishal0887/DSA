class Solution {
public:
    vector<vector<int>>dir = {{0,-1},{1,0},{-1,0},{0,1}};
    int m, n;

    bool solve(int i, int j, int idx, vector<vector<char>>&arr, string &s){
        // m = arr.size();
        // n = arr[0].size();
        
        if(idx == s.length()) return true;
        if(i < 0 || j < 0 || i >= m || j >= n || arr[i][j] == '$'){
            return false;
        }
        if(arr[i][j] != s[idx]) return false;

        char temp = arr[i][j];
        arr[i][j] = '$';

        for(auto &x : dir){
            int _i = i +  x[0];
            int _j = j +  x[1];

            if(solve(_i, _j, idx+1, arr, s)){
                return true;
            }
        }
        arr[i][j] = temp;

        return false;

    }
    bool exist(vector<vector<char>>& arr, string w) {
        m = arr.size();
        n = arr[0].size();

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(solve(i, j, 0, arr, w)){
                    return true;
                }
            }
        }
        return false;
    }
};