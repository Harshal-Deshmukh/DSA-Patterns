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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* temp=head;
        ListNode* before=NULL;
    
        if(head==NULL) return head;
        if(left==right) return head;

        int pos=1;
        while(pos<left){
            before=temp;
            temp=temp->next;   
            pos++;
        }

        int times=right-left+1;
        ListNode* curr=temp;
        ListNode* prev=NULL;

        while(times--){
            ListNode* nex = curr->next;
            curr->next = prev;
            prev=curr;
            curr=nex;
            
        }

        temp->next=curr;

        if(before){
            before->next=prev;
            return head;
        }
        return prev;
    }
};