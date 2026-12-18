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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* first = head;
        ListNode* second = head;

        //maintain gap between first and second 
        while( n > 0 && second != NULL) {
            second = second->next;
            n--; 
        }
        if(second == NULL){
            //deletion not possible
            if(n>0){
                return head;
            }
            //deletion at the head
            if(n==0){
                ListNode* temp = head;
                head = head->next;
                temp->next = NULL;
                return head;
            }
        }

        ListNode* prev = NULL;
        while(second != NULL){
            prev = first;
            first = first->next;
            second = second->next;
        }
        //deletion nth node
        prev->next = first->next;
        first->next = NULL;
        return head;
    }
};