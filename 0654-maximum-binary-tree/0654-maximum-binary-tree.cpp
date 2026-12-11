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
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        int k,mx=-1,n=nums.size();
        if(n == 0) return NULL;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>mx){
                mx=nums[i]; k=i;
            }
        }
        TreeNode* root = new TreeNode(mx);
        vector<int> left,right;
        for(int i=0;i<k;i++) left.push_back(nums[i]);
        for(int i=k+1;i<n;i++) right.push_back(nums[i]);
        root->left = constructMaximumBinaryTree(left);
        root->right = constructMaximumBinaryTree(right);
        return root;
    }
};