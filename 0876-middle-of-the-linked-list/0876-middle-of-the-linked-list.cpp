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

        // ListNode* temp = head;
        // int count = 0;

        // while(temp != nullptr){
        //     count++;
        //     temp = temp->next;
        // }
        // int ans = count/2;
        // int hee = 0;

        // ListNode* newnode = head;
        // while(newnode != nullptr){
        //     newnode = newnode -> next;
        //     hee++;
        //     if(hee == ans) return newnode;
        //     if(ans == 0) return head;
        // }
        // return nullptr;


class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;

    }
};

