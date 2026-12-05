#include <iostream>
#include <climits>
using namespace std;
 class Node {
    public : 
    int data ;
    Node* next ;
 Node(int value){
    this->data = value;
    this->next = NULL;
 }
 };

 Node* insertAtBegin (Node*head ,int val){
 Node *newNode = new Node(val);
  
 newNode->next = head;


 return newNode;
 }

int main() {
    int value =5;
     Node * head = new Node(10);
      Node * second = new Node(20);
       Node * third = new Node(30);
        Node * fourth  = new Node(25);

        head->next = second;
        second->next = third;
        third->next = fourth;
        fourth->next = NULL;

        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<" ";
      
            temp = temp->next;
        }
        cout<<endl;

head = insertAtBegin(head,value);
Node * iemp = head;
while(iemp != NULL){
    cout<<iemp->data<<" ";
    iemp =iemp ->next ;
}

    return 0;
}
