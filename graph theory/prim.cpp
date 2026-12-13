//从点出发生成最小树的算法
//分成三步走
//第一步，找到最近的非生成树节点；第二步，加入到生成树中；第三步，更新非生成树节点到最小生成树的最近距离。
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main(){
  int v,e;
  cin>>v>>e;
  int s,t,val;
  vector<vector<int>> grid(v+1,vector<int>(v+1,10001));
  while(e--){
    cin>>s>>t>>val;
    grid[s][t]=val;
    grid[t][s]=val;  
  }

  vector<int> minDist(v+1,10001);
  vector<bool> isTree(v+1,false);

  for(int i=0;i<v;i++){
    int cur=1;
    int minVal=INT_MAX;
    for(int j=1;j<=v;j++){
      if(!isTree[j] && minDist[j]<minVal){
        minVal=minDist[j];
        cur=j;
    }
    isTree[cur]=true;

    for(int j =1;j<=v;j++){
      if(!isTree[j]&& grid[cur][j]<minDist[j]){
        minDist[j]=grid[cur][j];
      }
    }
  }
  }
  int result =0;
  for(int i=2;i<=v;i++){
    result+=minDist[i];
  }
  cout<<result<<endl;
}