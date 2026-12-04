bool isPalindrome(struct ListNode* head)
{
    struct ListNode *slow = head;
    struct ListNode *fast = head;
    struct ListNode *prev = NULL;
    struct ListNode *nextNode;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    while(slow != NULL)
    {
        nextNode = slow->next;
        slow->next = prev;
        prev = slow;
        slow = nextNode;
    }

    struct ListNode *left = head;
    struct ListNode *right = prev;

    while(right != NULL)
    {
        if(left->val != right->val)
            return false;

        left = left->next;
        right = right->next;
    }

    return true;
}
