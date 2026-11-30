// Last updated: 11/30/2026, 5:02:52 PM
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        
5        vector<int> arr2(arr.size());
6
7        for(int i = 0 ; i < arr.size() ; i++){
8                int max_elem = INT_MIN ;
9                
10                if(i == arr.size() -1){
11                    max_elem = -1;
12                    arr2[i] = max_elem;
13                }else{
14                for(int j = i+1 ; j < arr.size() ; j++){
15                    max_elem = max(arr[j] , max_elem);
16                }
17                arr2[i] = max_elem;
18                }
19        }
20        return arr2;
21    }
22};