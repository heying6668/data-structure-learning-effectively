#include <iostream>
#include <vector>
using namespace std;
struct ListNode{
    int val;
    ListNode* next;
    ListNode(int x):val(x),next(nullptr) {}
};
//回文链表先转化成数组，然后比较数组是否回文
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* cur=head;
        vector<int> vec;
        while(cur){
            vec.push_back(cur->val);
            cur=cur->next;
        }
        for(int i=0,j=vec.size()-1;i<j;i++,j--){
            if(vec[i]!=vec[j]){
                return false;
            }
        }
        return true;
    }
};