// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head){
//         ListNode* prev = NULL;
//         ListNode* curr = head;
//         ListNode* newNode = NULL;

//         while(curr != NULL){
//             newNode = curr -> next;
//             curr -> next = prev;
//             prev = curr;
//             curr = newNode;
//         }

//         return prev;
//     }
//     bool isPalindrome(ListNode* head) {
//         ListNode* slow = head;

//         if(head == NULL){
//             return NULL;
//         }
//         if(head -> next == NULL){
//             return true;
//         }
//         ListNode* fast = slow -> next;

//         ListNode* a = head;

//         while(fast != NULL && fast -> next != NULL){
//             slow = slow -> next;
//             fast = fast -> next -> next;
//         }

//         ListNode* b = slow ->next ;
//         slow -> next = NULL;

//         ListNode* t1 = head;

//         ListNode* t2 = reverseList(b);

//         while(t2 != NULL){

//             if(t1 -> val != t2-> val){
//                 return false;
//             }
//             t1 = t1 -> next;
//             t2 = t2 -> next;
//         }

//         return true;
//     }
// };