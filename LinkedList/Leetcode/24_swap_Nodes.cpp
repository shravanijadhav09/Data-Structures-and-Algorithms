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
//     ListNode* swapPairs(ListNode* head) {
        
//         //Edge Case
//         if(head == NULL || head -> next  == NULL){
//             return head;
//         }

//         ListNode* a = head;
//         ListNode* prev = NULL;

//         // a will become null when linked list is even sized...
//         while( a != NULL){
            
//             ListNode* b = a -> next;
            
//             // this will be true if linked list is odd sized...
//             if(b == NULL){
//                 prev -> next = a;
//                 break;
//             }
//             ListNode* fwd = b -> next;

//             b -> next = a;

//             // This is very imp step 
//             // this helps to break the cycle 
//             // if we dont add this condtion then - RUNTIME ERROR..
//             a -> next = fwd;
//             // For first swap prev will be NULL 
//             // So adding this condition is essential.
//             if(prev == NULL){
//                 //this is for first swap when prev is null
//                 head = b;
//             }else{
//                 //Second swap onwards we will do this
//                 prev -> next = b;
//             }

//             prev = a;
//             a = fwd;
            

//         }
//         //head is b here.
//         return head;
//     }
    
// };