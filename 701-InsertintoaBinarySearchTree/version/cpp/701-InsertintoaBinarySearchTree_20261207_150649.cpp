// Last updated: 12/7/2026, 3:06:49 PM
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
14    TreeNode* insertIntoBST(TreeNode* root, int val) {
15        
16        if(root == NULL){
17            return new TreeNode(val);
18        }
19
20        TreeNode* curr = root;
21
22        while(true){
23            if(val < curr->val){
24                if(curr->left == NULL){
25                    curr->left = new TreeNode(val);
26                    break;
27                }
28                curr = curr->left;
29            }
30        else{
31            if(curr->right == NULL){
32                curr->right = new TreeNode(val);
33                break;
34            }
35            curr = curr->right;
36        }
37 
38    }
39       return root;
40    }
41};