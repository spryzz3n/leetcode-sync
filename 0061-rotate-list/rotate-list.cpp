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
    int len(ListNode* head)
    {
    int l=0;
    while(head)
    {
        l++;
        head=head->next;
    }
    return l;
    }
    ListNode* rotateRight(ListNode* head, int k) {
    if(!head)
        return head;
    int lenght=len(head);
    k=k%lenght;
    if(k==0)
        return head;
    int tem=lenght-k;
    ListNode* curr=head;
    for(int i=0;i<tem-1;i++)
    {
        curr=curr->next;
    }
    ListNode dummy(0);
    dummy.next=curr->next;
    curr->next=nullptr;
    ListNode *temp=dummy.next;
    while(temp->next)
    {
        temp=temp->next;
    }
    temp->next=head;
    return dummy.next;
    }
};