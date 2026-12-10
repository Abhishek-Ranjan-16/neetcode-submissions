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
    ListNode* iterativeApproach(ListNode* head){
        ListNode* prev=nullptr;
        ListNode* ahead;
        ListNode* curr=head;

        while(curr){
            ahead=curr->next;
            curr->next=prev;
            prev=curr;
            curr=ahead;
        }
        return prev;
    }

    ListNode* recursiveReverse(ListNode* head, ListNode* prev){
        if(!head) return prev;

        ListNode* ahead=head->next;
        head->next=prev;
        prev=head;
        head=ahead;

        return recursiveReverse(ahead, prev);
    }

    ListNode* reverseList(ListNode* head) {
        ListNode* ptr=nullptr;
        return recursiveReverse(head, ptr);
        // return iterativeApproach(head);
    }
};
