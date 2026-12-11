#include <iostream>
#include <stack>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        stack<int> st;
        vector<int>result (nums1.size(),-1);
        unordered_map<int,int> umap;
        if(nums1.size()==0) return result;
        for(int i=0;i<nums1.size();i++){
        umap[nums1[i]]=i;
        } //构建哈希表的映射关系
        st.push(0);
        for(int i=1;i<nums2.size();i++){
            while(!st.empty()&&nums2[i]>nums2[st.top()]){
                int val =nums2[st.top()];
                if(umap.count(val)){
                    int index=umap[val];
                    result[index]=nums2[i];
                }
                st.pop();
            }
            st.push(i);
        }
        return result;
    }
};