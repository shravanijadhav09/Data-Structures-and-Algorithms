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
//     ListNode* reverse(ListNode* head){
//         ListNode* prev = NULL;
//         ListNode* curr = head;

//         while(curr != NULL){
//             ListNode* newNode = curr -> next;
//             curr -> next = prev;
//             prev = curr;
//             curr = newNode;
//         }

//         return prev;
//     }
//     int pairSum(ListNode* head) {

//         ListNode* slow = head;
//         ListNode* fast = slow -> next;


//         while(fast != NULL && fast -> next != NULL){
//               slow = slow -> next;
//               fast = fast -> next -> next;
//         }
        
//         ListNode* b = slow -> next;
//         slow -> next = NULL;

//         ListNode* t1 = reverse(b);
//         ListNode* t2 = head;
//         int maxSum = 0;

//         while(t1 != NULL){
//             int nodeSum = (t1-> val + t2-> val);
//             maxSum = max(nodeSum , maxSum);
//             t1 = t1 -> next;
//             t2 = t2 -> next;
//         }

//         return maxSum;

//     }
// };