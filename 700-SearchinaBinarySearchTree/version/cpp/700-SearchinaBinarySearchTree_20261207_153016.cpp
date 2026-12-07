// Last updated: 12/7/2026, 3:30:16 PM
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
14    TreeNode* searchBST(TreeNode* root, int val) {
15        if(root == NULL){
16            return root;
17        }
18
19        TreeNode* curr = root;
20        while(true){
21         if(curr == NULL){
22            return curr;
23         }else if(val < curr->val ){
24            if(curr->left == NULL){
25                return curr->left;
26            }
27           curr = curr->left;
28         }else if(val > curr->val ){
29            if(curr->right == NULL){
30                return curr->right;
31            }
32            curr = curr->right;
33         }else{
34            break;
35         }
36        }
37        return curr;
38    }
39};