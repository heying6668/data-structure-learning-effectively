#include<iostream>
#include<vector>
using namespace std;
struct Vlist{
    vector<double> data;
    int n;
};
void gettimes(Vlist& v){
    const double low=20.0;
    const double high=27.5;
    int times=0;
    for(int i=0;i<v.n;i++){
        if(v.data[i]<low ||v.data[i]>high){
            times++;
        }
    }
    cout<<times<<endl;
}