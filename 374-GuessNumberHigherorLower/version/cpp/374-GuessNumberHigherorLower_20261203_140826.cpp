// Last updated: 12/3/2026, 2:08:26 PM
1/** 
2 * Forward declaration of guess API.
3 * @param  num   your guess
4 * @return 	     -1 if num is higher than the picked number
5 *			      1 if num is lower than the picked number
6 *               otherwise return 0
7 * int guess(int num);
8 */
9
10class Solution {
11public:
12    int guessNumber(int n) {
13       
14        int start = 1;
15        int end = n;
16        int mid = 1;
17        while(start <= end){
18        int mid = start + (end-start)/2;
19        if(guess(mid) == 1){
20            start = mid +1;
21        }else if( guess(mid) == -1){
22            end = mid-1;
23        }else {
24            return mid;
25        }
26        }
27
28        return 0;
29    }
30};