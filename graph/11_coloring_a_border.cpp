#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> ans;
int h;
void dfs(vector<vector<int>>& grid, int i, int j, int color){
    grid[i][j] = color;
    ans.push_back({i,j});
    if(i-1>=0 && grid[i-1][j]==h){
        dfs(grid,i-1,j,color);
    }
    if(i+1<grid.size() && grid[i+1][j]==h){
        dfs(grid,i+1,j,color);
    }
    if(j-1>=0 && grid[i][j-1]==h){
        dfs(grid,i,j-1,color);
    }
    if(j+1<grid[0].size() && grid[i][j+1]==h){
        dfs(grid,i,j+1,color);
    }
}
vector<vector<int>> colorBorder(vector<vector<int>>& grid, int row, int col, int color) {   
    if(grid[row][col]==color) return grid;
    h=grid[row][col];
    vector<vector<int>> v=grid;
    dfs(grid,row,col,color);
    for(int k=0;k<ans.size();k++){
        int i=ans[k][0];
        int j=ans[k][1];
        if(i==0 || i==grid.size()-1 || j==0 || j==grid[0].size()-1){
            continue;
        }
        if(i-1>=0 && v[i-1][j]!=h){
            continue;
        }
        if(i+1<grid.size() && v[i+1][j]!=h){
            continue;
        }
        if(j-1>=0 && v[i][j-1]!=h){
            continue;
        }
        if(j+1<grid[0].size() && v[i][j+1]!=h){
            continue;
        }
        grid[i][j]=h;
        
    }
    return grid;
}
