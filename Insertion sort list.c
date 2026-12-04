
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* insertionSortList(struct ListNode* head)
{
    struct ListNode dummy;
    struct ListNode *current, *prev, *nextNode;

    dummy.next = NULL;

    current = head;

    while(current != NULL)
    {
        nextNode = current->next;

        prev = &dummy;

        while(prev->next != NULL &&
              prev->next->val < current->val)
        {
            prev = prev->next;
        }

        current->next = prev->next;
        prev->next = current;

        current = nextNode;
    }

    return dummy.next;
}
