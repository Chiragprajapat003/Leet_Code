// Last updated: 12/2/2026, 10:35:40 PM
1class Solution {
2public:
3    int findComplement(int num) {
4        vector<int> arr;
5        while(num > 0){
6            int digit = num%2;
7            if(digit == 0){
8                    arr.push_back(1);
9            }else{
10                 arr.push_back(0);
11            }
12            
13            num /= 2;
14        }
15
16        int ans = 0;
17
18
19
20        for(int i = 0 ; i < arr.size() ; i++){
21            ans += arr[i]*pow(2,i);
22        }
23        return ans;
24    }
25};