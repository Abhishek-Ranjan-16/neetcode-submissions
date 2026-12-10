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

    int getLen(ListNode* ptr){
        int len=0;
        while(ptr){
            ptr=ptr->next;
            len++;
        }
        return len;
    }
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;
        int halfLen=getLen(head)/2;
        ListNode* ptr=head;
        ListNode* middle=head;

        ListNode* prev=nullptr;
        for(int i=0;i<halfLen;i++){
            prev=middle;
            middle=middle->next;
        } 
        prev->next=nullptr;

        ListNode* otherHalf=reverseList(middle);
        ListNode* ptr1=otherHalf; 

        // this is some new thing which i learnt related to stack memory allocation
        ListNode dummy= ListNode(-1);
        ListNode* dummyPtr=&dummy;

        while(ptr && ptr1){
            dummyPtr->next=ptr;
            dummyPtr=dummyPtr->next;
            ptr=ptr->next;

            dummyPtr->next=ptr1;
            dummyPtr=dummyPtr->next;
            ptr1=ptr1->next;
        }

        dummyPtr->next=ptr?ptr:ptr1;
    }
};
