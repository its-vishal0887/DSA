/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root,string temp,vector<string>&str){
        if(root == NULL) {
            return;
        }
        temp += to_string(root->val);
        if(root->left == NULL && root->right == NULL){
            str.push_back(temp);
        }
        solve(root->left, temp, str);
        solve(root->right, temp, str);
        temp.pop_back();
    }

    int res(vector<string>&ans){
        int sum = 0;
        for(auto x : ans){
            sum += stoi(x);
        }
        return sum;
    }

    int sumNumbers(TreeNode* root) {
        vector<string>arr;
        string temp = "";
        solve(root, temp, arr);
        return res(arr);
    }
};