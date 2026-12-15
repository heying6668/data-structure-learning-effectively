#include <iostream>
#include <vector>
using namespace std;
struct Temlist{
    vector<int> data;
    int n;
};

int gethighertem(Temlist& t, int day){
    int curtem=t.data[day-1];
    for(int j=day;j<t.n;j++){
        if(t.data[j]>curtem){
            return j-(day-1);
        }
    }
    return 0;
}