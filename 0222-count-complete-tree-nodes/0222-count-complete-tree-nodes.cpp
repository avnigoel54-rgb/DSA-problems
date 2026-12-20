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
    int lh(TreeNode* root){
        int cnt=0;
        if(!root) return cnt;
        return lh(root->left) + 1;
    }
    int rh(TreeNode* root){
        int cnt=0;
        if(!root) return cnt;
        return rh(root->right) + 1;
    }
    int countNodes(TreeNode* root) {
        if(!root)return 0;
        int left = lh(root);
        int right = rh(root);
        if(left==right) return pow(2,left) - 1;
        return countNodes(root->left) + countNodes(root->right)+1;
    }
};