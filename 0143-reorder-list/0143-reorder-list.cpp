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
        vector<ListNode*> store_linkedList;
        ListNode* temp=head;
        while(temp!=NULL){
            store_linkedList.push_back(temp);
            temp=temp->next;
        }
        ListNode* initial_head=new ListNode(-1);
        head=initial_head;
        int i=0;
        int j=store_linkedList.size()-1;
        while(i<=j){
            initial_head->next=store_linkedList[i];
            initial_head=initial_head->next;
            if(i==j) break;
            initial_head->next=store_linkedList[j];
            initial_head=initial_head->next;
            i++;
            j--;
        }
        initial_head->next=NULL;
    }
};