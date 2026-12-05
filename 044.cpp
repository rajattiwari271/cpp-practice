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

int isPresent (Node* head ,  int key ){
    
     Node* temp =  head;
     while(temp != NULL) {
        if(temp->data == key){
            return true;
        }
        else
        temp = temp->next;
     }
     
     return false;
}

int main() {
    
Node* head = new Node(10);
Node* second = new Node(20);
Node * third = new Node(30);
Node * fourth = new Node(30);
 int key = 30;

head->next = second ;
second->next = third ;
third ->next = fourth;
fourth ->next =NULL;

Node * temp = head ;
while(temp!=NULL){
    cout<<temp->data<<" ";
    temp = temp->next;
}
cout<<endl;
if(isPresent(head,key)){
    cout<<"True";
}
else {
    cout<<"False";
}

cout<<endl;
    return 0;
}