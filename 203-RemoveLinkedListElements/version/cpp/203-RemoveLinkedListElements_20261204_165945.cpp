// Last updated: 12/4/2026, 4:59:45 PM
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
13    ListNode* removeElements(ListNode* head, int val) {
14        ListNode* dummy = new ListNode(-1);
15        dummy->next = head;
16        ListNode* temp = head;
17        ListNode* prev = dummy;
18        while(temp != nullptr){
19        ListNode* nxt = temp->next;
20        if(temp->val == val){
21            prev->next = nxt;
22            temp->next = nullptr;
23            temp = nxt;
24        }else{
25            prev = temp;
26            temp = nxt;
27        }
28        }
29        return dummy->next;
30    }
31};