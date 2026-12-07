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
    bool isPalindrome(ListNode* head) {
    ListNode *curr=head;
    ListNode *fast=head;
    while (fast && fast->next)
    {
        curr=curr->next;
        fast=fast->next->next;
    }
    ListNode* prev=nullptr;
    while(curr)
    {
        ListNode* nxt=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nxt;
    }
    while(prev)
    {
        if(prev->val!=head->val)
        {
            return false;
        }
        prev=prev->next;
        head=head->next;
    }
    return true;
    }
};