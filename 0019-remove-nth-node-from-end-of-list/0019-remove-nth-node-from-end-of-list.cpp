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

        int count = 1;
        ListNode* temp = head;

        if(head->next == NULL){
            return NULL;
        }


        while(temp->next != NULL){
            temp = temp->next;
            count++;
        }
        
    if(n == count){
        ListNode* del = head;
        head = head->next;
        delete del;
        return head;
}
    

        ListNode* temp2 = head;

        int count2 = 0;
        while(count2 < count-n-1){
            temp2 = temp2->next;
            count2++;
        }
        
        ListNode* temp3 = temp2->next;

        temp2->next = temp3->next;
        
        delete temp3;

        return head;







        
    }
};