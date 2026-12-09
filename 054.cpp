#include <iostream>
using namespace std;

 class Node{
    public: 
    int data;
    Node* next;
    Node(int value){
        this ->data = value;
        this->next = NULL;
    }
 };

 Node*  deleteTarget(Node* head,int key){
    if(head == NULL){
        return NULL;
    }
    if(head->data == key){
        Node* temp = head;
        head = temp->next;
        delete temp;
        return head;
        
    }
      Node * temp = head;
while(temp->next !=NULL){
  
   
    if(temp->next->data == key){
       Node* curr = temp->next;
       temp->next = curr->next;
       delete curr;
       return head;
      
    }
    temp = temp ->next;

    
}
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

head = deleteTarget(head,20);
Node * End = head;
while (End !=NULL){
    cout<<End->data<<" ";
    End = End ->next;

}
cout<<endl;

    return 0;
}
