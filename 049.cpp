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

 Node* insertAtEnd (Node*head ,int val){
 Node *newNode = new Node(val);
  if(head == NULL){
    return newNode;
  }
  Node* temp = head;
 while(temp->next != NULL){
    temp = temp->next;
 }
  temp ->next = newNode;


 return head;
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

head = insertAtEnd(head,value);
Node * End = head;
while (End !=NULL){
    cout<<End->data<<" ";
    End = End ->next;

}
cout<<endl;



    return 0;
}
