// Last updated: 12/4/2026, 11:43:19 AM
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    bool isPalindrome(ListNode* head) {
14        
15        // ListNode* adress = NULL;
16        // ListNode* i = head;
17
18        // while(i != NULL){
19        //     ListNode* new_node = new ListNode;
20        //     new_node->next = adress;
21        //     adress = new_node;
22        //     new_node->val = i->val;
23        //     i = i->next;
24        // }
25
26        // i = head;
27        // ListNode* j = adress;
28        // while(i != NULL){
29        //     if(i->val != j->val ){
30        //         return false;
31        //     }
32        //     i = i->next;
33        //     j =  j->next;
34        // }
35        // return head;
36
37        // second approch --->> //
38
39        
40
41        ListNode* slow = head;
42        ListNode* fast = head;
43        int count = 0;
44        while(fast->next != nullptr && fast->next->next!= nullptr ){
45            slow = slow->next;
46            fast = fast->next->next;
47            count++;
48        }
49
50        // if(count == 0){
51        //     fast = fast->next;
52        // }
53        
54        fast = slow->next;
55        slow->next = nullptr;
56        ListNode* prev = nullptr;
57        ListNode* curr = fast;
58        while(curr!= nullptr){
59            ListNode* nxt = curr->next;
60            curr->next = prev;
61            prev = curr;
62            curr = nxt;
63        }
64
65        ListNode* temp = head;
66        while(prev != nullptr){
67                if(temp->val != prev->val){
68                    return false;
69                }
70                temp = temp->next;
71                prev = prev->next;
72        }
73
74        return true;
75    }
76};