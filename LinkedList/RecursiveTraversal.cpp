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

    if(temp== NULL){
        return;
    }
      
    printlist(temp->next);

    cout << temp->val << endl;

};
void printlistReverse(Node* head){
    Node* temp = head;

    if(temp == NULL){
        return;
    }
    
    cout << temp->val << endl;
    printlist(temp->next);

    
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

    printlistReverse(a);


   

    return 0;
}