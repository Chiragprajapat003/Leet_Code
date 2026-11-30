// Last updated: 11/30/2026, 5:43:42 PM
1class Solution {
2public:
3    int removeElement(vector<int>& nums, int val) {
4        int n = nums.size();
5        for(int i = n-1 ; i >= 0 ; i--){
6            if(nums[i] == val){
7                nums.erase(nums.begin() +i);
8
9            }
10        }
11
12        int count = nums.size();
13        return count;
14    }
15};