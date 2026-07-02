#include<bits/stdc++.h>
using namespace std;
int v;
vector<unordered_set<int>> graph;
void add_edge(int src,int des, bool un_dir=true){
        graph[src].insert(des);
        if(un_dir==true){                        // if it is directed then we pass false in add_edge function
            graph[des].insert(src);
        }
}
void display(){
    for(int i=0;i<v;i++){
        cout<<i<<"->";
        for(auto ele:graph[i]){
            cout<<ele<<",";
        }
        cout<<"\n";
    }
}
int main(){
    cin>>v;
    graph.resize(v,unordered_set<int> ());
    int e;
    cin>>e;
    while(e--){
       int s,d;
       cin>>s>>d;
       add_edge(s,d);
    }
    display();
}