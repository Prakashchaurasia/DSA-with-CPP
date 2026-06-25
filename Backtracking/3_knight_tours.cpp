#include<bits/stdc++.h>
using namespace std;
bool isItSafe(vector<vector<int>>& grid,int n,int i,int j ){
      return i>=0 && j>=0 && i<n && j<n && grid[i][j]==-1;
}

void display(vector<vector<int>>& grid,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}

vector<int> dx{-2,-1,-2,-1,+2,+1,+2,+1};
vector<int> dy{+1,+2,-1,-2,+1,+2,-1,-2};
void f(vector<vector<int>>& grid,int n,int i,int j,int count){

    if(count==n*n-1){
         grid[i][j]=count;
         display(grid,n);
         grid[i][j]=-1;
         cout<<endl;
         return;
    }

    //from i and j we can go to 8 position but we only move to that position which is safe
    for(int k=0;k<8;k++){
        if(isItSafe(grid,n,i+dx[k],j+dy[k])){
            grid[i][j]=count;
            f(grid,n,i+dx[k],j+dy[k],count+1);
            grid[i][j]=-1;
        }
    }
}
void knightTour(int n,int i,int j){
    vector<vector<int>> grid(n,vector<int> (n,-1));  //-1 denotes position is vacant
    f(grid,n,i,j,0);
}
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            knightTour(n,i,j);
        }
    }

}