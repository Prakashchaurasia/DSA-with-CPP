#include<bits/stdc++.h>
using namespace std;
int v;
vector<unordered_map<int,int>> graph;
void add_edge(int src,int des,int wt, bool un_dir=true){
        graph[src][des]=wt;
        if(un_dir==true){                // if it is directed then we pass false in add_edge fn
            graph[des][src]=wt;
        }
}
void display(){
    for(int i=0;i<v;i++){
        cout<<i<<"->";
        for(auto ele:graph[i]){
            cout<<"("<<ele.first<<","<<ele.second<<"),";
        }
        cout<<"\n";
    }
}
int main(){
    cin>>v;
    graph.resize(v,unordered_map<int,int> ());
    int e;
    cin>>e;
    while(e--){
       int s,d,wt;
       cin>>s>>d>>wt;
       add_edge(s,d,wt);
    }
    display();
}