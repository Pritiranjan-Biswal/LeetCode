/* Node is defined as
  class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node* segregate(Node* head) {
        Node* temp=head;
        int count0=0;
        int count1=0;
        int count2=0;
        while(temp) {
            if(temp->data==0) {
                count0++;
            }
            else  if(temp->data==1) {
                count1++;
            }
            else {
                count2++;
            }
            temp=temp->next;
        }
        temp=head;
        while(count0) {
            temp->data=0;
            temp=temp->next;
            count0--;
        }
        while(count1) {
            temp->data=1;
            temp=temp->next;
            count1--;
        }
        while(count2) {
            temp->data=2;
            temp=temp->next;
            count2--;
        }
        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna