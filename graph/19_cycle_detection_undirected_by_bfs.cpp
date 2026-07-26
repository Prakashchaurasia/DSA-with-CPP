#include <bits/stdc++.h>
using namespace std;
int v;
vector<list<int>> graph;
void add_edge(int src, int des, bool un_dir = true)
{
    graph[src].push_back(des);
    if (un_dir == true)
    {
        graph[des].push_back(src);
    }
}
void display()
{
    for (int i = 0; i < v; i++)
    {
        cout << i << "->";
        for (auto ele : graph[i])
        {
            cout << ele << ",";
        }
        cout << "\n";
    }
}
bool bfs(int src){
    unordered_set<int> vis;
    queue<int> qu;
    vector<int> par(v,-1);
    qu.push(src);
    vis.insert(src);
    while(!qu.empty()){
        int curr=qu.front();
        qu.pop();
        for(auto neighbour:graph[curr]){
            if(vis.count(neighbour) && neighbour!=par[curr]){
                return true;
            }
            if(!vis.count(neighbour)){
                vis.insert(neighbour);
                par[neighbour]=curr;
                qu.push(neighbour);
            }
        }
    }
}
bool has_cycle(){
    unordered_set<int> vis;
    bool res=false;
    for(int i=0;i<v;i++){
        if(!vis.count(i)){
            res=bfs(i);
            if(res==true) return true;
        }
    }
    return false;
}
int main()
{
    cin >> v;
    graph.resize(v, list<int>());
    int e;
    cin >> e;
    while (e--)
    {
        int s, d;
        cin >> s >> d;
        add_edge(s, d);
    }
    // display();/
    bool b=has_cycle();
    cout<<b<<endl;
}