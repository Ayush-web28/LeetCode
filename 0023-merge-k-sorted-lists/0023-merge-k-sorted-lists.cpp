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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty())
            return nullptr;
        ListNode* ans = nullptr;
        for (int i = 0; i < lists.size(); i++) {
            ans = mergeLists(ans, lists[i]);
        }
        return ans;
        }

        private:
            ListNode* mergeLists(ListNode* l1, ListNode* l2){
                ListNode* dummy = new ListNode(0);
                ListNode* temp = dummy;
                while(l1 != nullptr && l2 != nullptr){
                    if(l1->val <= l2->val){
                        temp->next = l1;
                        l1 = l1->next;
                    }
                    else{
                        temp->next = l2;
                        l2 = l2->next;
                    }
                    temp = temp->next;
                }
                if(l1)
                    temp->next = l1;
                else
                    temp->next = l2;
                return dummy->next;
            }
};
