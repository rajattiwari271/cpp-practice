#include <iostream>
#include <vector>
using namespace std;

class Node {
    public: 
    int data ;
    Node* next ;
     Node (int value){
        data = value ;
        next = NULL;
     }
};

class Solution {
    public : 
    Node* createLinkedList (vector<int> &arr){
        Node* head = new Node(arr[0]);
        Node* tail = head ;

        for(int i = 1; i<arr.size(); i++){
            Node* newNode = new Node (arr[i]);
            tail-> next = newNode;
            tail = newNode ;
        }
        return head; 
    }
};

int main() {
    vector<int> arr = {
        10,20,30,40,50
    };

Solution obj ;
Node* head = obj.createLinkedList(arr);
Node* temp = head ;
while(temp != NULL){
    cout<<temp->data   << " ";
    temp = temp->next ;
}
cout<<endl;

    return 0;
}