// Last updated: 12/14/2026, 5:30:15 PM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14vector<int> ans;
15    vector<int> preorderTraversal(TreeNode* root) {
16        
17        
18
19        if(root == NULL){
20            return ans;
21        }
22        ans.push_back(root->val);
23        preorderTraversal(root->left);
24        preorderTraversal(root->right);
25
26
27        return ans;
28    };
29    
30};