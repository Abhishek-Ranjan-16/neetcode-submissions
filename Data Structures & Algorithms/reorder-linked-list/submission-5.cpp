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
    ListNode* reverseList(ListNode* head){
        if(!head) return head;

        ListNode* ahead=head;
        ListNode* prev=nullptr;
        ListNode* curr=head;

        while(curr){
            ahead=curr->next;
            curr->next=prev;
            prev=curr;
            curr=ahead;
        }

        return prev;
    }
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;
        
        int len=0;
        ListNode* ptr=head;
        ListNode* middle=head;

        while(ptr){
            ptr=ptr->next;
            len++;
        }

        ListNode* prev=nullptr;
        for(int i=0;i<len/2;i++){
            prev=middle;
            middle=middle->next;
        }
        if(prev) prev->next=nullptr;

        ListNode* otherHalf=reverseList(middle);
        ListNode* ptr1=otherHalf;
        ListNode* dummy=new ListNode(-1);
        ListNode* dummyPtr=dummy;
        ptr=head;

        while(ptr && ptr1){
            dummyPtr->next=ptr;
            dummyPtr=dummyPtr->next;
            ptr=ptr->next;
            dummyPtr->next=ptr1;
            dummyPtr=dummyPtr->next;
            ptr1=ptr1->next;
        }

        if(ptr) dummyPtr->next=ptr;
        if(ptr1) dummyPtr->next=ptr1;

        head= dummy->next;
    }
};
