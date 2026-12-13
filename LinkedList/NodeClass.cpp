#include<iostream>
#include<vector>
using namespace std;
class Node {
public :
    int val;
    Node* next;

    Node(int val ){
        this->val = val;
        this->next = NULL;
    }

};
//using function
void printlist(Node* head){

    Node* temp = head;
      
    while(temp != NULL){
         cout << temp->val << endl;
         temp= temp->next;
    }

};

int main(){
   
    //Head...
    Node* a = new Node(7); 
    Node* b = new Node(0);
    Node* c = new Node(1);
    Node* d = new Node(8);
    Node*e = new Node(2);


    //Attaching nodes...
   
    a->next= b;
    b->next = c;
    c->next = d;
    e->next = NULL;

    printlist(a);

    // //Display all node values using only a node
    // cout << a->next->next->val<< endl;
    // cout << a->next->next->next->val << endl;
    // cout << a->next->next->next->next->val << endl;
     

    //Traversal of linked list.
    // Node* temp = a;

    // while(temp!=NULL){
    //  cout << temp->val << endl;
    //  temp = temp->next;
    // }
   

    return 0;
}