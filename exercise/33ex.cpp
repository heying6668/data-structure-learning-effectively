#include <iostream>
#include <vector>
using namespace std;
struct Graph{
    vector<vector<int>> mat;
    int n;
};
void getans(Graph& g){
    for(int i=0;i<g.n;i++){
        for(int j=0;j<g.n;j++){
            if(g.mat[i][j]&&!g.mat[j][i])
            cout<<g.mat[i][j]<<" "<<g.mat[j][i]<<endl;
        }
    }
}