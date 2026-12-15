/* Structure of linked list Node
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
    Node* reverseLL(Node* head) {
        Node* curr= head;
        Node* prev=NULL;
        Node* front;
        while(curr) {
            front=curr->next;
            curr->next=prev;
            prev=curr;
            curr=front;
        }
        return prev;
        
    }
    
    Node* addOne(Node* head) {
        //first my priority is to reverse it in such a way that 
        // we will ad 1 at the first of the ll
        head=reverseLL(head);
        int sum,carry=1;
        Node* temp=head;
        Node* dummy= new Node(0);
        Node* ans=dummy;
        while(temp) {
            sum=carry+temp->data;
            ans->next=new Node(sum%10);
            carry=sum/10;
            temp=temp->next;
            ans=ans->next;
        }
        if(carry) {
            ans->next=new Node(carry%10);
            
        
        }
        dummy=reverseLL(dummy->next);
        return dummy;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna