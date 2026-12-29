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
//     ListNode* merge(ListNode* list1, ListNode* list2) {
//         ListNode* t1 = list1;
//         ListNode* t2 = list2;

//         if(t1 == NULL && t2 == NULL){
//             return NULL;
//         }

//         if(t1 == NULL){
//             return list2;
//         }

//         if(t2 == NULL){
//             return list1;
//         }

//         ListNode* dummy = new ListNode(-1);

//         ListNode* temp = dummy;

//         while(t1 != NULL && t2 != NULL){
            
//             if(t1-> val <= t2-> val){
//                 temp -> next = t1;
//                 temp = t1;
//                 t1 = t1 -> next;
//             }
//             else {
//                 temp -> next = t2;
//                 temp = t2;
//                 t2 = t2 -> next;
//             }
//         }

//         while(t1 != NULL){
//             temp->next = t1;
//             t1 = t1 -> next;
//             temp = temp -> next;
//         }

//         while(t2 != NULL){
//             temp->next = t2;
//             t2 = t2 -> next;
//             temp = temp -> next;
//         }


//         return dummy->next;

//     }
//     ListNode* mergeKLists(vector<ListNode*>& lists) {

//         if(lists.size() == 0){
//             return NULL;
//         }
//         while(lists.size() > 1){
//             ListNode* a = lists[lists.size() - 1];
//             lists.pop_back();
//             ListNode* b = lists[lists.size() - 1];
//             lists.pop_back();

//             ListNode* c = merge(a , b);
//             lists.push_back(c);
//         }

//         return lists[0];

//     }
// };