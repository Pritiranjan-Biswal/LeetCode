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
    ListNode* palindrome(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = nullptr;
        while (curr) {
            ListNode* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        if (head == nullptr) {
            return head;
        }
        ListNode* curr= head;
        int count=0;
        while(curr) {
            count++;
            curr=curr->next;
        }
        int step_by=count/2;
        curr=head;
        ListNode* prev=nullptr;
        while(step_by--) {
            prev=curr;
            curr=curr->next;
        }
        if(prev!=nullptr) {
            prev->next=nullptr;
        }
        curr=palindrome(curr);
        while(head && curr) {
            if(head->val != curr->val) {
                return false;
            }
            head=head->next;
            curr=curr->next;
        }
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna