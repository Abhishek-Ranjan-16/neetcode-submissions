/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {
        if(!head) return false;
        ListNode* fast=head->next;
        ListNode* slow=head;

        while(fast){
            if(slow==fast) return true;
            slow=slow->next;
            fast=fast->next?fast->next->next:fast->next;
        }
        return false;
    }
};
