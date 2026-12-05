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

 int sum (Node*head){
    int sum =0;
    Node *temp  = head ;
    while(temp != NULL){
      sum = sum + temp->data;
        temp  =  temp ->next;
    }
    return sum;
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

cout<<sum(head)<<endl;

    return 0;
}
