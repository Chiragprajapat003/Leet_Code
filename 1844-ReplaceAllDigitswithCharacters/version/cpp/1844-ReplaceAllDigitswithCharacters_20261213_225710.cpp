// Last updated: 12/13/2026, 10:57:10 PM
1class Solution {
2public:
3    string replaceDigits(string s) {
4           string store = "";
5        for(int i = 0 ; i < s.size() ; i++){
6            if(s[i] >= 'a' && s[i] <= 'z'){
7                store += s[i];
8            }else{
9                store += s[i] + (s[i-1]-'0');
10            }
11        }
12        return store;
13    }
14};