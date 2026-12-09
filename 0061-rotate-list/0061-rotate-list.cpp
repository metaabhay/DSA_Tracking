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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr || head->next==nullptr){
            return head;
        }
        ListNode* temp = head;
        int cnt  = 0;
        ListNode* temp2 = nullptr;
        while(temp != nullptr){
            cnt++;
            temp2 = temp;
            temp=temp->next;
        }
        ListNode* prev = nullptr;
        temp = head;
        int i = 0;
        k = k%cnt;
        if(k==0) return head;
        while(i!=(cnt-k) && temp!=nullptr){
            prev = temp;
            temp = temp->next;
            i++;
        }
        prev->next = nullptr;
        temp2->next = head;
        return temp;
    }
};