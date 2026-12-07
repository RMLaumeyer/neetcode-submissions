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
    bool hasCycle(ListNode* head) 
    {

        unordered_set<ListNode*> visit;
        ListNode* cur = head;

        while(cur != nullptr)
        {

            if(visit.count(cur) == 0)
            {
                visit.insert(cur);
            }
            else
            {
                return true;
            }
            cur = cur->next;
        }

        return false;
        
    }
};
