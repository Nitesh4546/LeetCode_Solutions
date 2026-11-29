/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* fro = nullptr;
        ListNode* beh = head;
        ListNode* temp = head;
        int i = 1;
        //begin
        while(temp != nullptr) {
            if(i == k) {
                fro = temp;
            }
            temp = temp->next;
            i++;
        }
        //end
        int target = i - k;
        i = 1;
        temp = head;
        while(temp != nullptr) {
            if(i == target) {
                beh = temp;
                break;
            }
            temp = temp->next;
            i++;
        }

        //swap
        int data = fro->val;
        fro->val = beh->val;
        beh->val = data;
        return head;

    }
};