#include <iostream>
#include <stack>
using namespace std;

struct LNode{
    char data;
    LNode* next;
};

bool isSymmetric(LNode& l, int n){
    stack<char> st;
    LNode* cur=l.next;

    int half=n/2;
    for(int i=0;i<half;i++){
        st.push(cur->data);
        cur=cur->next;
    }
    if(n%2==1){cur=cur->next;}
    while(!st.empty()){
        if(cur->data!=st.top()) return false;
        st.pop();
        cur=cur->next;
    }
    return true;
}