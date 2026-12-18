// /* Linked List Node Structure
// class Node {
//     int data;
//     Node* next;
//     Node(int x) {
//         data = x;
//         next = nullptr;
//     }
// }; */

// class Solution {
//   public:
//     Node* rotate(Node* head, int k) {
//         // code here
//         int len = 0;
//               Node* temp = head;

//               while(temp != NULL){
//                   temp = temp -> next;
//                   len++;
//               }

//               if(head == NULL) return NULL;

//               if(head-> next == NULL) return head;

//               k = k % len;

//               if(k == 0) return head;

//               Node* a = head;
//               Node* b = head;
//               Node* c = head;

//               for(int i = 0 ; i < k - 1   ; i++){
//                   a = a -> next;
//               }

//               for(int i = 0 ; i < k  ; i++){
//                   b = b -> next;
//               }

//               while(c -> next != NULL){
//                   c = c -> next;
//               }

//               a -> next = NULL;
//               c -> next = head;

//               return b;
//     }
// };