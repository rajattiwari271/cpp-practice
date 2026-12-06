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

 Node* insertAtPos (Node*head ,int val,int pos){
 Node *newNode = new Node(val);
 if(pos ==1){
    newNode->next = head;
    return newNode;
 }
 
  Node* temp = head;
 
  for(int i =1; i<pos-1;i++){
    temp = temp ->next;
  }

  newNode->next = temp->next;
  temp->next= newNode;


 return head;
 }

int main() {
    int value =5;
    int pos =1;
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

head = insertAtPos(head,value,pos);
Node * End = head;
while (End !=NULL){
    cout<<End->data<<" ";
    End = End ->next;

}
cout<<endl;



    return 0;
}
