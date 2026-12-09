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

 Node* deletePos (Node*head ,int pos){

    if(head == NULL){
        return NULL;
    }
    if(head->next == NULL && pos ==1){
        delete head;
        return NULL;
    }
if(pos==1){
    Node* temp = head;
    head = temp->next;
    delete temp;
    return head;
}

  Node* temp = head;
 for(int i =1;i<pos-1;i++){
    temp = temp ->next;
 }
  Node* delNode = temp ->next;
  temp->next = delNode->next;
  delete delNode;





 return head;
 }

int main() {
    int pos = 1;
  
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

head = deletePos(head,pos);
Node * End = head;
while (End !=NULL){
    cout<<End->data<<" ";
    End = End ->next;

}
cout<<endl;



    return 0;
}
