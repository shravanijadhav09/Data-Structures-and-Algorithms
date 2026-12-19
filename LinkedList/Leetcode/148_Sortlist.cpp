/*
middle function(listnode* head)

listnode* low = head;
listnode* fast = head -> next;

while(fast != NULL && fast-> next != NULL){

   slow = slow -> next;
   fast = fast -> next -> next;

}

listnode* left = sortlist(slow);
listnode* right = sortlist(slow->next);


sortlist(listnode* left , listnode* right){

listnode* dummy(0);
listnode* tail = &dummy;

while(left != NULL && right != NULL){

    if(left -> val < right -> val){

        tail -> next = left;
        left = left -> next;
    }
    else{

        tail -> next = right;
        right = right -> next;
    }

    tail = tail -> next;
}

if(left !=NULL){

    tail -> next = left;
}else{

    tail -> next = right;
}

return dummy.next;

}

*/ 