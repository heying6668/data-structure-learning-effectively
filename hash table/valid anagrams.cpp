#include <iostream>
#include <string>
using namespace std;
//用数组模拟哈希表
class Solution {
public:
    bool isAnagram(string s, string t) {
        int record[26]={0};
        for(int i=0;i<s.size();i++){
            record[s[i]-'a']++;//这一步是借用ASCII码让record下表0到25对应26个英文字母
        }
        for(int i=0;i<t.size();i++){
            record[t[i]-'a']--;
        }
        for(int i=0;i<26;i++){
            if(record[i] !=0){//如果record里面有元素不是0，则不是相同字母异序词
                return false;
            }
        }
        return true;
        
    }
};