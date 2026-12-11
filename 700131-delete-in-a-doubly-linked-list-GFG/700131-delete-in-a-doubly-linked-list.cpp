/* Structure of Doubly Linked List Node
class Node {
	public:
	int data;
	Node *next;
	Node *prev;
	
	Node(int val) {
		data = val;
		this->next = this->prev = nullptr;
	}
};*/

class Solution {
  public:
    Node* delPos(Node* head, int k) {
        Node* curr=head;
        
        if(head==nullptr) {
            return nullptr;
            
        }
        
        if(k==1) {
            Node* temp=head;
            head=head->next;
            if(head!=nullptr) {
                head->prev=nullptr;
            }
            delete temp;
            return head;
        }
        
        while(--k) {
            curr=curr->next;
        }
        if(curr->next==NULL) {
            curr->prev->next=NULL;
            delete curr;
        }
        else {
            curr->prev->next=curr->next;
            curr->next->prev=curr->prev;
            delete curr;
        }
        return head;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna