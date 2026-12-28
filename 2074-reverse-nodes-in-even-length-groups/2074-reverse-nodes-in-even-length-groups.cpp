class Solution {
public:
    ListNode* rev(ListNode* before, ListNode* curr, int times) {
        ListNode* prev = NULL;
        ListNode* start = curr;

        while (times--) {
            ListNode* nex = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nex;
        }
        before->next = prev;
        start->next = curr;
       
        return start; // start becomes before or last node of reversal
    }

    ListNode* reverseEvenLengthGroups(ListNode* head) {
        int grp = 2;
        
        ListNode* before = head;
        ListNode* curr = head->next;
        
        while (curr != NULL) {

            int len = 0;
            ListNode* temp = curr;

            while (temp != NULL && len < grp) {
                temp = temp->next;
                len++;
            }

            if (len % 2 == 0){
                before = rev(before, curr, len);
            }
            else{
                for(int i=0;i<len;i++) before=before->next;
            }
            grp++;
            
            curr = temp;
        }
        return head;
    }
};