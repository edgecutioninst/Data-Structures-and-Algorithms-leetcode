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

    ListNode* findMiddle(ListNode* head)
    {
        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

    ListNode* reverse(ListNode* head)
    {
        ListNode* prev = NULL;   
        ListNode* curr = head;

         while (curr != NULL) 
        {
            ListNode* nextNode = curr->next;  
            
            curr->next = prev;                
            
            prev = curr;                      
            curr = nextNode;                  
        }
        return prev;
    }

    void reorderList(ListNode* head) {
        if (!head || !head->next) return;

        ListNode* middle = findMiddle(head);

        middle->next = reverse(middle->next);

        ListNode* first = head;
        ListNode* second = middle->next;
        middle->next = NULL; // cut off the link

        while(second && first)
        {
            ListNode* tmp1 = first->next;
            ListNode* tmp2 = second->next;
            first->next = second;
            second->next = tmp1;
            first = tmp1;
            second = tmp2;
        }
        return;
    }
};