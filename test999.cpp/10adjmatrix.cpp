#include <iostream>
#include <vector>
using namespace std;

struct Graph{
    vector<vector<int>> mat;
    int n;
};

void getnum(Graph&g,int id){
    int love=0;
    int loved=0;
    for(int j=0;j<g.n;j++){
        love+=g.mat[id][j];
    }
    for(int i=0;i<g.n;i++){
        loved+=g.mat[i][id];
    }
    cout<<"我爱的人"<<love<<endl;
    cout<<"爱我的人"<<loved<<endl;
}