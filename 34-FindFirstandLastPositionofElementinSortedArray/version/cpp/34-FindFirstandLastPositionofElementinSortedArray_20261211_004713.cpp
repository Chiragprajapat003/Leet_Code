// Last updated: 12/11/2026, 12:47:13 AM
1class Solution {
2public:
3    vector<int> searchRange(vector<int>& nums, int target) {       
4        int first = -1;
5        int second = -1;
6
7    //     for(int i = 0 ; i < nums.size() ; i++){
8    //         if(nums[i] == target){
9    //             first = i;
10    //             break;
11    //         }
12    //     }
13
14    //     if((nums.size() > (first+1) )&& nums[first+1] == target){
15    //         second = first+1;
16    //     }
17
18    // vector<int> arr ;
19    // arr.push_back(first);
20    // arr.push_back(second);
21
22    int start = 0;
23    int end = nums.size() -1;
24    // int firstTime = INT_MAX;
25    // return arr;
26
27    while(start <= end ){
28        int mid = start + (end-start)/2;
29        if(nums[mid] > target){
30            end = mid-1;
31        }else if(nums[mid] < target){
32            start = mid+1;
33        }else{
34            first = mid ;
35            end = mid-1;
36        }
37    }
38
39    start = 0;
40    end = nums.size()-1;
41    while(start <= end ){
42        int mid = start + (end-start)/2;
43        if(nums[mid] > target){
44            end = mid-1;
45        }else if(nums[mid] < target){
46            start = mid+1;
47        }else{
48            second = mid;
49            start = mid+1;
50        }
51    }
52
53
54    return {first , second};
55    }
56};