// Last updated: 12/9/2026, 11:34:36 AM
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
14
15bool validate(TreeNode* root , long int max , long int min){
16        if(root == nullptr){
17            return true;
18        }
19
20        if(root->val >= max || root->val <= min){
21            return false;
22        }
23
24        bool left = validate(root->left , root->val , min);
25        bool right = validate(root->right , max , root->val);
26
27        return left && right;
28}
29    bool isValidBST(TreeNode* root) {
30
31    long int min = LONG_MIN;
32    long int max = LONG_MAX;
33    return validate(root, max , min);
34
35    }
36};