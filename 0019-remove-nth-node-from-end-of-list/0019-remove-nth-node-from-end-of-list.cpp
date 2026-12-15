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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head==nullptr) {
            return head;
        }
        
        ListNode* curr=head;
        int count=0;
        while(curr) {
            count++;
            curr=curr->next;
        }
        int pos=count-n;
        ListNode* prev=nullptr;
        curr=head;
        if(pos==0) {
            ListNode* temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        for(int i=1; i<pos; i++) {
            curr=curr->next;
        }
        ListNode* temp=curr->next;
        curr->next=temp->next;
        delete temp;
        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna