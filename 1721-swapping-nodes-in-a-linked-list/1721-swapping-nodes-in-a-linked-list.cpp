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

    
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode *left = dummy.next;
        ListNode *right = dummy.next;

        ListNode *leftLeft = &dummy;
        ListNode *leftRight = NULL;
        
        ListNode *rightLeft = &dummy;
        ListNode *rightRight = NULL;
        

        if(head==NULL) return head;


        int times=0;
        ListNode *t=head;
        while(t!=NULL){
            t=t->next;
            times++;
        }

        int itr=k-1;
        t=head;
        while(itr--){
            leftLeft=left;
            left=left->next;
        }
        leftRight=left->next;

        itr=times-k;
        while(itr--){
            rightLeft=right;
            right=right->next;
        }
        rightRight=right->next;

        if(left == right){
            return dummy.next;
        }
        else if(left->next == right){
            leftLeft->next=right;
            right->next=left;
            left->next=rightRight;

        }
        else if(right->next == left){
            rightLeft->next=left;
            left->next=right;
            right->next=leftRight;
        }

        else{
            leftLeft->next=right;
            right->next=leftRight;

            rightLeft->next=left;
            left->next=rightRight;
        }

        return dummy.next;
    }
};