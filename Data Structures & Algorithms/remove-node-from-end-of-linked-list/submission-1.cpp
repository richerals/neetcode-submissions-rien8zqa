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
        ListNode();
        ListNode* fast = head;
        ListNode* slow = head;
        int length = 0;
        while (fast) {
            fast = fast->next;
            length++;
        }

        int i = length - n;
        int index = 0;
        ListNode* temp = nullptr;
        while (index != i && slow) {
            temp = slow;
            slow = slow->next;
            index++;
        }
        if (temp == nullptr) {
            return head->next;
        }
        temp->next = slow->next;
        return head;
    }
};
