// Last updated: 12/12/2026, 1:47:48 PM
1class Solution {
2public:
3    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
4     if(n == 0){
5        return true;
6     }
7     
8
9     for(int i = 0 ; i < flowerbed.size() ;i++){
10            if(flowerbed[i] == 0 && (i == 0 || flowerbed[i-1] == 0) && (i == flowerbed.size()-1 || flowerbed[i+1] == 0)){
11            n--;
12            flowerbed[i] = 1;
13        }
14        if(n == 0){
15            return true;
16        }
17
18     }
19
20     if(n == 0){
21        return true;
22     }
23
24     return false;
25    }
26};
27