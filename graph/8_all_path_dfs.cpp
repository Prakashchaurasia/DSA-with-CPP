#include<bits/stdc++.h>
using namespace std;
int v;
vector<list<int>> graph;
vector<vector<int>> result;
unordered_set<int> visited;
void add_edge(int src,int des, bool un_dir=true){
        graph[src].push_back(des);
        if(un_dir==true){
            graph[des].push_back(src);
        }
}
void dfs(int curr,int end,vector<int>& path){
    if(curr==end) {
        path.push_back(curr);
        result.push_back(path);
        path.pop_back();
        return;
    }
    visited.insert(curr);     //mark visited
    path.push_back(curr);
    for(auto neighbour:graph[curr]){
        if(! visited.count(neighbour)){
            dfs(neighbour,end,path);
            
        }
    }
    path.pop_back();
    visited.erase(curr);
    return;
}
void allPath(int src,int des){
    vector<int> v;
    return dfs(src,des,v);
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
    allPath(src,des);
    for(auto ele:result){
        for(auto e:ele){
            cout<<e<<" ";
        }
        cout<<"\n";
    }
}