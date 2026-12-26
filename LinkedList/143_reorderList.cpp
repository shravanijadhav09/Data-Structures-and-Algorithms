// Node* slow = head;
//         ListNode* fast = slow -> next;

//         if(head == NULL || head -> next == NULL){
//             return;
//         }

//         while(fast != NULL && fast -> next != NULL){
//               slow = slow -> next;
//               fast = fast -> next -> next;
//         }
        
//         ListNode* b = slow -> next;
//         slow -> next = NULL;

//         ListNode* t2 = reverse(b);
//         ListNode* t1 = head;
       
//         while(t2 != NULL){
            
//             ListNode* firstNode = t1 -> next;
//             ListNode* secondNode = t2 -> next;
            
//             t1 -> next = t2;
//             t2 -> next = firstNode;

//             t1  = firstNode;
//             t2  = secondNode;
             
//         }
        
        