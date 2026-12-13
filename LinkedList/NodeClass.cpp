#include<iostream>
#include<vector>
using namespace std;
class Node {
public :
    int val;
    Node* next;

    Node(int val ){
        this->val = val;
        
    }
    // Node (Node* add){
    //     this->next = add;
    // }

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


    //Display all node values using only a node
    cout << a->next->next->val<< endl;
    cout << a->next->next->next->val << endl;
    cout << a->next->next->next->next->val << endl;
     



    return 0;
}