#include <iostream>
#include <vector>
using namespace std;
struct Temlist{
    vector<int> data;
    int n;
};
int gethighertem(Temlist& t,int i){
    int curtem = t.data[i-1];
    for(int j=i;j<t.n;j++){
        if(t.data[j]>curtem){
            return j-(i-1);
        }
    }
    return 0;//如果都遍历结束没有高温，返回0
}
