#include<bits/stdc++.h>
using namespace std;
int ans=0;

bool canWeMove(vector<vector<int>>& grid,int n,int i,int j){
      return i>=0 && j>=0 && i<n && j<n && grid[i][j]==0;
}

void f(vector<vector<int>>& grid,int n,int i,int j){
     if(i==n-1 && j==n-1){
        ans++;
        return;    //base case
    }

    grid[i][j]=2;   //mark visited

    //left move
    if(canWeMove(grid,n,i,j-1)){
        f(grid,n,i,j-1);
    }

    //up move
    if(canWeMove(grid,n,i-1,j)){
        f(grid,n,i-1,j);
    }

    //right move
    if(canWeMove(grid,n,i,j+1)){
        f(grid,n,i,j+1);
    }

    //down move
    if(canWeMove(grid,n,i+1,j)){
        f(grid,n,i+1,j);
    }

    grid[i][j]=0;   //mark unvisited for backtracking    
}

int ratInAMaze(vector<vector<int>>& grid,int n){
    ans=0;
    f(grid,n,0,0);
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> grid(n,vector<int> (n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           cin>>grid[i][j];
        }
    }
   cout<<ratInAMaze(grid,n);
}