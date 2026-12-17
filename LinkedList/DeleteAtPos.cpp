#include<iostream>
using namespace std;
class Node{
   public :
   int data;
   Node* next;

   Node(int data){
        this->data = data;
        this->next = NULL;
        // Default Address....
   }
};

class LinkedList{
    public :

    Node* tail;
    Node* head;

    int length;

    LinkedList(){
        tail = NULL;
        head = NULL;
        length = 0;
    }

    void insertNode(int val){
        Node* n = new Node(val);

        if(length == 0){
            head = tail = n;
        }
        else{
            tail->next = n;
            tail = n;
           
        }
         length++;
    }

    void insertAtHead(int val){
        Node* n = new Node(val);

        if(length == 0){
            head = tail = n;
        }else{
            n->next = head;
            head = n;
        }

        length++;

    }


    void removeAtHead(){
       
        if(length == 0){
            cout << "LinkedList is Empty !"<< endl;
            return;
        }
        else if (length == 1){
            Node* temp = tail;
            delete temp;
            tail = NULL;
            head = NULL;
            length--;

        }else if(length > 1){

            Node* temp = head;
            head = head->next;
            delete temp;
            length--;
             
        }

    }

    void removeAttail(){
       
        if(length == 0){
            cout << "LinkedList is Empty !"<< endl;
            return;
        }
        else if (length == 1){
            Node* temp = tail;
            delete temp;
            tail = NULL;
            head = NULL;
            length--;

        }else if(length > 1){

           Node* temp = head;
           Node* prev = NULL;
           while(temp->next != NULL){
               prev = temp;
               temp = temp->next;  
           }

           delete temp;
           tail = prev;
           tail->next = NULL;

           length--;
             
        }

    }

    void insertNodeAtPos(int val , int pos){

        if(pos == 0){
            //call insert at head;
            insertAtHead(val);
            return;
        }

        if(pos == length){
            insertNode(val);
            return;
        }
        
        Node* newnode = new Node(val);
        int idx = pos;
        Node* temp = head;
        for (int i = 0 ; i < pos ; i++){
            
            temp = temp ->next;

        }

        newnode->next = temp->next;
        temp ->next = newnode;

        length++;

    }

    void deleteAtPos(int pos){

        if(length == 0){
            cout << "LinkedList is empty cannot delete any node..." << endl;
            return;
        }

        if(pos == length-1){
            removeAttail();
            return;
        }

        if(pos < 0 || pos >= length){
            cout << "Invalid postion" << endl;
            return;
        }

        else if(pos == 0){
            removeAtHead();
            return;
        }else{

            Node* temp = head;

            for(int  i = 0 ; i < pos - 1 ; i++){
                temp = temp->next;
            }

            Node* del = temp->next;
            temp ->next = del ->next;
            delete del;
            length--;

        }

    }

    int search(int key){
        Node* temp = head;
        int idex = 0;
        while(temp != NULL){

            if(temp->data == key){
                cout << "Yes key is present"<< endl;
                return idex;
            }
        
            temp = temp->next;
            idex++;
        }
      
        return -1;

    }

    void display(){

        Node* temp = head;

        while(temp!=NULL){

            cout << temp->data << endl;

            temp = temp->next;

        }
    }
};

int main(){


    LinkedList L;

    Node* head = NULL;
    Node* tail = NULL;

    int length = 0;
    
    
    L.insertNode(60);
    L.insertNode(40);
    L.insertNode(10);
    L.insertNode(20);
    L.insertNode(30);

    L.insertAtHead(55);
    L.insertAtHead(66);
    L.insertAtHead(77);
    L.insertAtHead(88);

    //checking wheather we can insert at idx or at pos
    L.insertNodeAtPos(100 , 4);
    L.insertNodeAtPos(999 , 7);


    L.deleteAtPos(4);
    L.deleteAtPos(7);

    // L.removeAtHead();
    // L.removeAttail();

    L.display();

    int data = L.search(88);




    return 0;
}