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
        //GENRATE GAP OF n
        ListNode temp(0, head);
        ListNode *fast = head;
        ListNode *slow = &temp;
        //MOVE THE FAST SO SLOW NEXT WILL BE AT N-1
        while(n>0){
            fast = fast->next;
            n--;
        }
        //cout<<slow->val<<" "<<fast->val;
        //MOVE THE FAST TO END, SLOW NEXT IS TO BE OMITTED
        while(fast!=NULL){
            slow = slow->next;
            fast = fast->next;
        }
        //REMOVE THE SLOW NEXT
        slow->next = slow->next->next;
        return temp.next;
    }
};
