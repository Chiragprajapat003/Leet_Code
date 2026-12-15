// Last updated: 12/15/2026, 10:29:38 PM
1class Solution {
2public:
3    int myAtoi(string s) {
4
5        int i = 0;
6        int sign = 1;
7        long long ans = 0;
8        while(i < s.size() && s[i] == ' '){
9            i++;
10        }
11        if(i < s.size() && (s[i] == '+' || s[i] == '-')){
12            if(s[i] == '-'){
13             sign = -1;
14          
15            }
16             i++;
17        }
18        while(i < s.size() && isdigit(s[i])){
19            ans = ans*10 + (s[i] - '0');
20            if(sign*ans > INT_MAX){
21                return INT_MAX;
22            }
23            if(sign*ans < INT_MIN){
24                return INT_MIN;
25            }
26            i++;
27        }
28        return sign*ans;
29    }
30};