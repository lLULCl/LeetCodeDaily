#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
 };

class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_set<int>num;
        for(int i : nums){
            num.insert(i);
        }

        ListNode* cur = head;

        while (cur->next != nullptr)
        {
            ListNode* neighbour = cur->next;
            if(num.find(neighbour->val) == num.end()){
                cur = neighbour;
            }
            else{
                cur->next = neighbour->next;
            }
        }
        
        if(num.find(head->val) != num.end()) head = head->next;

        return head;
    }
};
