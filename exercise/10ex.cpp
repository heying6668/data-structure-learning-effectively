#include <iostream>
#include <vector>
using namespace std;
struct Lovelist{
    vector<vector<int>> mat;
    int n;
};//看第v行，是行的话就是出度，我爱的人
void getcnt(Lovelist& l,int v){
    int love=0;
    int loved=0;
    for(int i=0;i<l.n;i++){
        if(l.mat[i][v]) {
            loved++;
        }
    }
    for(int j=0;j<l.n;j++){
        if(l.mat[v][j]) {
            love++;
        }
    }
    cout<<"我爱的人"<<love<<endl<<"爱我的人"<<loved<<endl;
}