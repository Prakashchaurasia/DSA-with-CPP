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
void bfs(int src,int des,vector<int>& dist){
    queue<int> q;
    visited.clear();
    dist.resize(v,INT_MAX);
    dist[src]=0;
    visited.insert(src);
    q.push(src);
    while(!q.empty()){
        int curr=q.front();
        q.pop();
        for(auto neighbour:graph[curr]){
            if(!visited.count(neighbour)){
                dist[neighbour]=dist[curr]+1;
            }
        }

    }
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
    vector<int> dist;
    bfs(src,des,dist);
    for(int i=0;i<dist.size();i++){
        cout<<dist[i]<<" ";
    }
    
}