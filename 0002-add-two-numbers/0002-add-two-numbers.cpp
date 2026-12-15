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
    // ListNode* reverseList(ListNode* head) {
    //     ListNode* prev=NULL;
    //     ListNode* curr=head;
    //     ListNode *nxt;
    //     while(curr) {
    //         nxt=curr->next;
    //         curr->next=prev;
    //         prev=curr;
    //         curr=nxt;
    //     }
    //     return prev;
    // }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        int carry=0, sum=0;
        ListNode* head= new ListNode(0);
        ListNode* temp=head;

        while(temp1 && temp2) {
            sum=temp1->val+temp2->val+carry;
            temp->next=new ListNode(sum%10);
            temp1=temp1->next;
            temp2=temp2->next;
            temp=temp->next;
            carry=sum/10;
        }
        while(temp1) {
            sum=temp1->val+carry;
            temp->next=new ListNode(sum%10);
            temp1=temp1->next;
            temp=temp->next;
            carry=sum/10;
        }
        while(temp2) {
            sum=temp2->val+carry;
            temp->next=new ListNode(sum%10);
            temp2=temp2->next;
            temp=temp->next;
            carry=sum/10;
        }
        while(carry) {
            temp->next=new ListNode(carry%10);
            temp=temp->next;
            carry=carry/10;
        }
        return head->next;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna