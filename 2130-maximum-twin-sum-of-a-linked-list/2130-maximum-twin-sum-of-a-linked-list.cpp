class Solution {
public:
    ListNode* rev(ListNode *head){
        ListNode* curr=head;
        ListNode* prev=NULL;
        while(curr!=NULL){
            ListNode *nex=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nex;
        }
        return prev;
    }
    int pairSum(ListNode* head) {
        ListNode *slow=head;
        ListNode* fast=head;
        
        while(fast!=NULL){
            fast=fast->next->next;
            
            slow=slow->next;
        }
        ListNode* second = rev(slow);
        
        ListNode* curr=head;
        int ans=-1;
        while(second!=NULL){
            int sum=curr->val + second->val;
            ans=max(ans,sum);
            curr=curr->next;
            second=second->next;
        }
        return ans;
    }
};