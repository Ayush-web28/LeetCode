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
        ListNode* temp = head;
        if(head==NULL)
            return NULL;
        int cnt = 0;
        while (temp) {
            cnt++;
            temp = temp->next;
        }
        temp = head;
        int r = cnt - n;
        if (r == 0) {
            ListNode* curr = head;
            head = head->next;
            delete curr;
            return head;
        }

        ListNode* prev = NULL;

for (int i = 0; i <= r; i++) {
    if (i == r) {
        ListNode* curr = temp;
        prev->next = curr->next;
        delete curr;
        break;
    }
    else {
        prev = temp;
        temp = temp->next;
    }
}
        return head;
    }
};
