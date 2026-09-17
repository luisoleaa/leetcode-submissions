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
    ListNode* deleteMiddle(ListNode* head) {
        //iterate through the list at normal speed and 2x speed to find the middle
        if(!head->next){
            return nullptr;
        }
        ListNode* one = head;
        ListNode* two = head;
        ListNode* prev = nullptr;
        while(two && two->next){
            prev = one;
            one = one->next;
            two = two->next->next;
        }
        if(prev != nullptr){
            prev->next = one->next;
        }
        return head;
    }
};
