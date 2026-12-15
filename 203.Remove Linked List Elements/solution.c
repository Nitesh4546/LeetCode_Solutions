/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeElements(struct ListNode* head, int val) {
    // if(head==NULL||head->next==NULL) return head;
    struct ListNode* temp = head;
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->next = head;
    struct ListNode* prev = dummy;    
    prev->next = head;
    
    while(temp!=NULL){
        if(temp->val==val){
            prev->next = temp->next;
            struct ListNode* to = temp;
            temp = temp->next;
            free(to);
        }else{
            prev = temp;
            temp = temp->next;
        }
    }
    free(temp);
    // free(prev);
    return dummy->next;
}