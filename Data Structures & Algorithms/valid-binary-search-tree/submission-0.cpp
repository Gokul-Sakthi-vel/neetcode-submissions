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
private:
    bool isValid(TreeNode* root,long long minVal,long long maxVal){
        if(!root) return true;

        if(root->val <= minVal || root->val >= maxVal ) return false;

        bool left = isValid(root->left,minVal,root->val);
        bool right = isValid(root->right,root->val,maxVal);

        return left && right;
    }
public:
    bool isValidBST(TreeNode* root) {
        return isValid(root,LLONG_MIN,LLONG_MAX);
    }
};
