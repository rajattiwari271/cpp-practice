#include <iostream>
using namespace std;

class Node {
    public:
    int data ;
    Node* next ;

    Node(int value){
this->data = value ;
this->next = NULL;
    }
};

int getCount (Node* head ){
    int count = 0;
     Node* temp =  head;
     while(temp != NULL) {
        count ++;
        temp = temp->next;
     }
     
     return count;
}

int main() {
    
Node* head = new Node(10);
Node* second = new Node(20);
Node * third = new Node(30);
 

head->next = second ;
second->next = third ;
third ->next = NULL;

Node * temp = head ;
while(temp!=NULL){
    cout<<temp->data<<" ";
    temp = temp->next;
}
cout<<endl;

cout<<getCount(head);
cout<<endl;
    return 0;
}