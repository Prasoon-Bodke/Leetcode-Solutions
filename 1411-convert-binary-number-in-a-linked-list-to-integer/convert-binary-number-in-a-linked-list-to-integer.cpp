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
    int getDecimalValue(ListNode* head) {
        int freq = 0;
        ListNode* temp = head;

        while(temp != nullptr){
            freq++;
            temp = temp->next;
        }
        freq = freq - 1;

        int bin = 0;
        temp = head;

        while(temp != nullptr){

            bin += (temp->val) * (1 << freq);

            freq--;
            temp = temp->next;
        }

        return bin;
    }
};