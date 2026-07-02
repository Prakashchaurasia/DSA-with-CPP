#include<bits/stdc++.h>
using namespace std;
int v;
vector<list<int>> graph;
unordered_set<int> visited;
void add_edge(int src,int des, bool un_dir=true){
        graph[src].push_back(des);
        if(un_dir==true){
            graph[des].push_back(src);
        }
}
bool dfs(int curr,int end){
    if(curr==end) return true;
    visited.insert(curr);
    for(auto neighbour:graph[curr]){
        if(! visited.count(neighbour)){
            bool result=dfs(neighbour,end);
            if(result) return true;
        }
    }
    return false;
}
bool anyPath(int src,int des){
    return dfs(src,des);
}
int main(){
    cin>>v;
    graph.resize(v,list<int> ());
    int e;
    cin>>e;
    while(e--){
       int s,d;
       cin>>s>>d;
       add_edge(s,d);
    }
    int src,des;
    cin>>src>>des;
    cout<<anyPath(src,des);
}