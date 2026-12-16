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
    ListNode* deleteMiddle(ListNode* head) {
        // Time Complexity: O(N) – each node is visited at most once by the fast pointer.
        // Space Complexity: O(1) – only a few pointers are used.
        // NOTE: The current implementation has a bug in the edge‑case check below.
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* temp=nullptr;
        // BUG: Using && here means the condition is true only when both head is nullptr
        //      AND head->next is nullptr. If head is nullptr, accessing head->next
        //      causes undefined behavior. The intended check is to return nullptr
        //      when the list is empty OR has a single node.
        //      Change to: if (head == nullptr || head->next == nullptr) { return nullptr; }
        if(head==nullptr || head->next==nullptr) {
            return nullptr;
        }
        while(fast!=nullptr && fast->next !=nullptr) {
            temp=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        
        // At this point, temp points to the node before the middle (slow).
        // Ensure temp is not nullptr before dereferencing (it will be non‑null for lists with >=2 nodes).
        temp->next=slow->next;
        delete slow;

        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna