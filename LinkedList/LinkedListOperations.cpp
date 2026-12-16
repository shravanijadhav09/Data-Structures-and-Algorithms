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
class MyLinkedList{
    public:
    Node* head;
    Node* tail;
    int length = 0;

    MyLinkedList(){
        head = tail = NULL;
        length = 0;
    }

    int size;

    void display(){
        Node* temp = head;
        while(temp != NULL){
            cout << temp->val << " ";
            temp = temp->next;
        }
    }
    //linked list isnt empty...
    void insertAtTail(int val){

        Node* newnode = new Node(val);
        if(length == 0) head = tail = newnode;
        else {
            tail->next = newnode;
            tail = newnode;
        }

        length++;
           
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

    MyLinkedList l = new MyLinkedList();

   

    return 0;
}