// Last updated: 12/11/2026, 5:17:48 PM
1class Solution {
2public:
3    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
4        
5
6        int validCustomer1 = 0;
7        if(minutes == customers.size()){
8               for(int i = 0 ;i < customers.size() ; i++){
9            validCustomer1 += customers[i];
10
11        }
12        return validCustomer1;
13        }
14        
15
16
17        for(int i = 0 ;i < customers.size() ; i++){
18
19            if(grumpy[i] == 0){
20                validCustomer1 += customers[i];
21            }
22        }
23
24        int con_max = validCustomer1;
25        int first = 0;
26        bool firstTime = false;
27
28        for(int i = 0 ; i <=customers.size()-minutes ; i++){
29            
30                 if(!firstTime){
31                    firstTime = true;
32
33                    for(int  j = i ; j < i+minutes ; j++){
34                          if(grumpy[j] == 0){
35                                continue;
36                    }else{
37                        con_max += customers[j];
38                    }
39                    
40                    }
41                  
42                 }else{
43                    
44                    int sum = validCustomer1;
45                     for(int  j = i ; j < i+minutes ; j++){
46
47                          if(grumpy[j] == 0){
48                         continue;
49                        }else{
50                            sum += customers[j];
51                        }
52                        
53                    }
54                    
55                    if(sum > con_max){
56                        con_max = sum;
57                        
58                    }
59
60                 }
61                 
62            
63        }
64
65        return con_max;
66    }
67};