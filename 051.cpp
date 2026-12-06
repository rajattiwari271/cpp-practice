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

 Node* deleteFirst (Node*head ){

    if(head == NULL){
        return NULL;
    }
  Node* temp = head;
   
  head = temp->next;
delete temp;




 return head;
 }

int main() {
  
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

head = deleteFirst(head);
Node * End = head;
while (End !=NULL){
    cout<<End->data<<" ";
    End = End ->next;

}
cout<<endl;



    return 0;
}
