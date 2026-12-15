#include <iostream>
#include <vector>
using namespace std;
struct Graph{
    vector<vector<int>> mat;
    int n;
};
void deletepoint(Graph& g,int v){
    int last=g.n-1;
    if(v!=last){
        for(int i=0;i<g.n;i++){
            g.mat[i][v]=g.mat[i][last];
        }
        for(int j=0;j<g.n;j++){
            g.mat[v][j]=g.mat[last][j];
        }
        g.mat[v][v]=g.mat[last][last];
    }
    g.n--;
}