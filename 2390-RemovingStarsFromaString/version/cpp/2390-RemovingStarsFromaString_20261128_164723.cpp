// Last updated: 11/28/2026, 4:47:23 PM
1class Solution {
2public:
3    string removeStars(string s) {
4        
5        stack<int> st;
6          string ans = "";
7        for(int i = 0 ; i < s.size() ; i++){
8            if(s[i] != '*'){
9                st.push(s[i]);
10            }else{
11                if(st.empty()){
12                    continue;
13                }else{
14                    st.pop();
15                }
16            }
17
18        
19        }
20
21                    while(!st.empty()){
22                ans.push_back(st.top());
23                st.pop();
24            }
25            reverse(ans.begin() , ans.end());
26        return ans ;
27    }
28};