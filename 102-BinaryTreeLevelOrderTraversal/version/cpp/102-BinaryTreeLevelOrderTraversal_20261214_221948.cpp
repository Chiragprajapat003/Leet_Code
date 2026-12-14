// Last updated: 12/14/2026, 10:19:48 PM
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
14    vector<vector<int>> levelOrder(TreeNode* root) {
15        vector<vector<int>> ans;
16
17        queue<TreeNode*> q;
18        q.push(root);
19
20        if(root == nullptr){
21            return ans;
22        }
23        while(!q.empty()){
24            int size = q.size();
25
26            vector<int> store;
27            for(int i = 0 ; i < size ; i++){
28                TreeNode* node = q.front();
29                q.pop();
30                if(node->left){
31                    q.push(node->left);
32                }
33                if(node->right){
34                    q.push(node->right);
35                }
36
37                store.push_back(node->val);
38            }
39            ans.push_back(store);
40        }
41
42        return ans;
43    }
44};