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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        ListNode * second = slow -> next;
        ListNode* prev = slow -> next = nullptr;
        while(second != nullptr) {
            ListNode * temp = second -> next;
            second->next = prev;
            prev = second;
            second = temp;
        }

        ListNode* first = head;
        while(first != nullptr && prev != nullptr) {
            ListNode* ptr = first->next;
            first->next = prev;
            ListNode* p = prev->next;
            prev->next = ptr;
            first = ptr;
            prev = p;
        }
    }
};
