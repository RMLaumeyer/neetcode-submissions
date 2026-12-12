class Solution {
public:
    void reorderList(ListNode* head) 
    {
        deque<ListNode*> qu;

        ListNode* cur = head;

        while (cur != nullptr)
        {
            qu.push_back(cur);
            cur = cur->next;
        }

        int swit = 1;

        ListNode dummy;
        ListNode* curr = &dummy;

        while (!qu.empty())
        {
            if (swit == 1)
            {
                ListNode* add = qu.front();
                qu.pop_front();

                curr->next = add;
                curr = curr->next;

                swit--;
            }
            else
            {
                ListNode* add = qu.back();
                qu.pop_back();

                curr->next = add;
                curr = curr->next;

                swit++;
            }
        }

        curr->next = nullptr;
    }
};