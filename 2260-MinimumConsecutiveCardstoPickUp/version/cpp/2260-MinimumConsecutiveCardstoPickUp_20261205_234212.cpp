// Last updated: 12/5/2026, 11:42:12 PM
1class Solution {
2public:
3    int minimumCardPickup(vector<int>& cards) {
4       
5        int minimum = INT_MAX;
6        unordered_map<int,int> mp;
7        for(int i = 0 ; i < cards.size() ; i++){
8            if(mp[cards[i]] == 0){
9                mp[cards[i]] = i+1;
10            }else{
11                minimum = min(minimum, i-mp[cards[i]] +2);
12                mp[cards[i]] = i+1;
13            }
14        }
15        return minimum == INT_MAX ? -1 : minimum;
16    }
17};