// Last updated: 12/3/2026, 1:26:26 PM
1class Solution {
2public:
3    string makeGood(string s) {
4        stack<char> st;
5        for(int i = 0 ; i < s.length() ; i++){
6            if(s[i] >= 97 && s[i] <= 122){
7              if(!st.empty() && st.top()+32 == s[i]){
8                st.pop();
9              }else{
10                st.push(s[i]);
11              }
12            }else  {
13                if(!st.empty() && st.top()-32 == s[i]){
14                    st.pop();
15                }else{
16                    st.push(s[i]);
17                }
18            }
19        }
20        string ans = "";
21        while(!st.empty()){
22            ans.push_back(st.top());
23            st.pop();
24        }
25
26        reverse(ans.begin() , ans.end());
27        return ans;
28    }
29};