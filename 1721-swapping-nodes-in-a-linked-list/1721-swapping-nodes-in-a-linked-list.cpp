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
        int cnt = 0;
        ListNode* temp = head;
        int first = 0;
        int second = 0;
        while(temp != nullptr){
            cnt++;
            if(cnt==k) first = temp->val;
            temp = temp->next;
        }
        temp = head;
        int cnt2 = 0;
        while(temp != nullptr){
            cnt2++;
            if(cnt2==cnt-k+1) second = temp->val;
            temp = temp->next;
        }
        cnt2 = 0;
        temp = head;
        // int temp2 = first;
        // first = second;
        // second = first;
        while(temp != nullptr){
            cnt2++;
            if(cnt2==k) temp->val = second;
            if(cnt2==cnt-k+1) temp->val = first;
            temp = temp->next;
        }
        return head;


    }
};