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
   
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
        
//        if (head == NULL || head -> next == NULL){
//             return NULL;
//        }

//        ListNode* temp = head;

//        //1.Calculate the length of the linked list...

//        int len = 0;

//        while(temp != NULL){
            
//             temp = temp -> next;

//             len++;
//        }

//        // then the node postion from the beginning.

//        int pos = len - n;
//        if(pos == 0) {
//           ListNode* del = head;
//           head = head -> next;
//           delete del;
//           return head;
//        }

//        ListNode* temp2 = head;

//        for (int i = 0 ; i < pos - 1  ; i++){
//             temp2 = temp2 -> next;
//        }

//        ListNode* del = temp2 -> next;

//        temp2 -> next = del -> next;
  
//        delete del;

//        return head;
       
//     }
// };