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

 int largest (Node*head){
    int maxi = INT_MIN;
    Node *temp  = head ;
    while(temp != NULL){
        if(temp->data >maxi){
            maxi = temp->data ;
        }
        temp  =  temp ->next;
    }
    return maxi;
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

cout<<largest(head)<<endl;

    return 0;
}
