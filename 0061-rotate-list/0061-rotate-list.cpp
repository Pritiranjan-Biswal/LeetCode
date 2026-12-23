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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* prev=nullptr;
        ListNode* curr=head;
        int n=0;
        if(head==nullptr) {
            return head;
        }
        int count=0;
        while(curr) {
            n++;
            curr=curr->next;
        }
        k=k%n;
        if(k==0) {
            return head;
        }
        curr=head;
        count=n-k;

        while(count-- && curr) {
            prev=curr;
            curr=curr->next;
        }
        prev->next=nullptr;
        ListNode* temp=curr;
        while(curr->next) {
            curr=curr->next;
        }
        curr->next=head;
        head=temp;

        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna