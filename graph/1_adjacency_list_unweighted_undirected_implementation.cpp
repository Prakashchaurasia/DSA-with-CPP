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
    display();
}