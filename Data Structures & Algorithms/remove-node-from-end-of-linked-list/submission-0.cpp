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
        int cnt = 0;
        ListNode* track = head;
        while(track != nullptr){
            cnt += 1;
            track = track->next;
        }

        if(cnt == n){
            return head->next;
        }

        int elerem = cnt - n;
        int i = 1;

        track = head;
        while(track!=nullptr){
            if(i == elerem){
                track->next = track->next->next;
                break;
            }
            track = track->next;
            i+=1;
        }
        return head;
    }
};
