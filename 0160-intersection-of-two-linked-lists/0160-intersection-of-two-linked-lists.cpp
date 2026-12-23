/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp1= headA;
        ListNode* temp2= headB;
        int count1=0;
        int count2=0;
        while(temp1) {
            count1++;
            temp1=temp1->next;
        }
        while(temp2) {
            count2++;
            temp2=temp2->next;
        }
        temp1=headA;
        temp2=headB;
        while(count1>count2) {
            temp1=temp1->next;
            count1--;
        }
        while(count2>count1) {
            temp2=temp2->next;
            count2--;
        }

        while(temp1!=temp2) {
            temp1=temp1->next;
            temp2=temp2->next;
        }
        return temp1;
        

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna