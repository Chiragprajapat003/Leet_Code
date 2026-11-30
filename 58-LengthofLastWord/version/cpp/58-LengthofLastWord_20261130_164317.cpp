// Last updated: 11/30/2026, 4:43:17 PM
1class Solution {
2public:
3    int lengthOfLastWord(string s) {
4      vector<string> arr;
5      string str = "";
6      for(int i = 0 ; i < s.size() ; i++){
7if(s[i] != ' '){
8    str += s[i];
9}else{
10    if(!str.empty()){
11        arr.push_back(str);
12        str.clear();
13
14    }else{
15        continue;
16    }
17}
18      }
19
20      if(!str.empty()){
21        arr.push_back(str);
22        str.clear();
23      }
24
25      int n = arr.size();
26      return arr[n-1].length();
27    }
28};