// Last updated: 12/1/2026, 11:51:55 PM
1class Solution {
2public:
3    int romanToInt(string s) {
4        unordered_map<char, int> m = {
5            {'I',1}, {'V',5}, {'X',10}, {'L',50},
6            {'C',100}, {'D',500}, {'M',1000}
7        };
8
9        int sum = 0;
10
11        for (int i = 0; i < s.size(); i++) {
12            if (i + 1 < s.size() && m[s[i]] < m[s[i+1]]) {
13                sum -= m[s[i]];
14            } else {
15                sum += m[s[i]];
16            }
17        }
18
19        return sum;
20    }
21};