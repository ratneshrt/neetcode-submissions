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
        ListNode* curr = head;
        int cnt = 0;
        while(curr){
            cnt += 1;
            curr = curr->next;
        }

        int toskip = cnt - n;
        int i = 0;
        
        if(toskip == 0){
            return head->next;
        }

        curr = head;
        while(i<toskip - 1){
            curr = curr->next;
            i++;
        }

        curr->next = curr->next->next;

        return head;
    }
};
