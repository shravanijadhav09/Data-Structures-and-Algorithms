
// #include<iostream>
// using namespace std;

// class Node {
// public:
//     int val;
//     Node* next;

//     Node(int val) {
//         this->val = val;
//         this->next = NULL;
//     }
// };

// class MyLinkedList {
// public:
//     Node* head;
//     Node* tail;
//     int length = 0;

//     MyLinkedList() {
//         head = tail = NULL;
//         length = 0;
//     }

//     // Display circular linked list
//     void display() {
//         if (head == NULL) {
//             cout << "List is empty";
//             return;
//         }

//         Node* temp = head;

//         do {
//             cout << temp->val << " ";
//             temp = temp->next;
//         } while (temp != head);

//         cout << endl;
//     }

//     // Insert at tail
//     void insertAtTail(int val) {

//         Node* newnode = new Node(val);

//         if (length == 0) {
//             head = tail = newnode;
//             tail->next = head;
//         }
//         else {
//             tail->next = newnode;
//             tail = newnode;
//             tail->next = head;
//         }

//         length++;
//     }
// };

// int main() {

//     MyLinkedList l;

//     l.insertAtTail(7);
//     l.insertAtTail(0);
//     l.insertAtTail(1);
//     l.insertAtTail(8);
//     l.insertAtTail(2);

//     l.display();

//     cout << "Length: " << l.length << endl;

//     return 0;
// }
