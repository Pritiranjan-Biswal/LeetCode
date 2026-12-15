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
    ListNode* oddEvenList(ListNode* head) {
                // THIS IS THE APPROACH WHERE I ARRANGE ALL THE ELEMENTS ACCORDING TO THE POSTIONWISE

        // IF THE ELEMENT IS ODD THEN IT COMES FIRST AND THE ELEMENTS IS EVEN IT COMES AFTER THE ODD FINISHED

        // BUT ACCORDING TO THE QUESTION WE HAVE TO SOLVE IT IN SUCH A WAY THAT THE THE ELEMENT COMES IN ODD POSITON ARE THE NODES OF FIRST AND THE NODES ARE IN EVEN POSITION COMES AFTER THE ODDS.
        // if(head==NULL || head->next==NULL) {
        //     return head;
        // }
        // ListNode* fast=head;
        // vector<int>arr;
        // while(fast&&fast->next) {
        //     arr.push_back(fast->val);
        //     fast=fast->next->next;
        // }
        // if(fast) {
        //     arr.push_back(fast->val);
        // }
        
        // ListNode* slow=head->next;
        // while(slow && slow->next) {
        //     arr.push_back(slow->val);
        //     slow=slow->next->next;
        // }
        // if(slow) {
        //     arr.push_back(slow->val);
        // }
        // int index=0;
        // ListNode *temp=head;    
        // while(index<arr.size()) {
        //     temp->val=arr[index];
        //     index++;
        //     temp=temp->next;
        // }
        // return head;

        // T.C.:-O(N)  S.C:-O(N)

        if(head==NULL || head->next==NULL) {
            return head;
        }
        ListNode* odd=head;
        ListNode* even=head->next;
        ListNode* evenHead=even;

        while(even &&even->next) {
            odd->next=odd->next->next;
            even->next=even->next->next;

            odd=odd->next;
            even=even->next;
        }
        odd->next=evenHead;
        return head;

    }
};