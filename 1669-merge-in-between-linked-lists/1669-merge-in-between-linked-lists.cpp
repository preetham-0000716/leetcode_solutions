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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        int count = 1;
        ListNode* temp = list1;

        while(count <= b+1){
            temp = temp->next;
            count++;
        }

        int count2 = 1;
        ListNode* temp2 = list1;

        while(count2 < a){
            temp2 = temp2->next;
            count2++;
        }

        temp2->next = list2;

        ListNode* temp4 = list2;

        while(temp4->next != NULL){
            temp4 = temp4->next;
        }

        temp4->next = temp;

        return list1;

           
        

        

     
        
    }
};