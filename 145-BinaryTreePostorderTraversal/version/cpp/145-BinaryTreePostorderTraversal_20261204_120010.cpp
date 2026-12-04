// Last updated: 12/4/2026, 12:00:10 PM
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
14    vector<int> postorderTraversal(TreeNode* root) {
15
16        vector<int> ans;
17        
18        if(root == nullptr){
19            return ans;
20        }
21        vector<int> left = postorderTraversal(root->left);
22        vector<int> right = postorderTraversal(root->right);
23
24        ans.insert(ans.end(), left.begin(), left.end());
25        ans.insert(ans.end(), right.begin(), right.end());
26        ans.push_back(root->val);
27        return ans;
28    }
29};