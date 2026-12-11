#include <iostream>
#include <stack>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> st;
        vector<int> result(nums.size(),-1);
        st.push(0);
        for(int i=1;i<nums.size()*2;i++){
            int j= i % nums.size();//取模的思想来求循环
            while(!st.empty()&&nums[j]>nums[st.top()]){
                int index=st.top();//先取出栈顶下标
                st.pop();
                result[index]=nums[j];//栈顶下标元素对应的是更大的数
            }
            st.push(j);
        }   
        return result;
    }
};