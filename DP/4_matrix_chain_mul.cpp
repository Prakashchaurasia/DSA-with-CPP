#include<iostream>
#include<vector>
#include<climits>
using namespace std;
vector<vector<int>> dp;
int f(int i,int j,vector<int> v){
    if(i==j || i+1==j) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    int ans=INT_MAX;
    for(int k=i+1;k<j;k++){
        ans=min(ans,f(i,k,v)+f(k,j,v)+v[i]*v[j]*v[k]);
    }
    return dp[i][j]=ans;
}
int main(){
    int t;
    cin>>t;
    vector<int> v(t);
    for(int i=0;i<t;i++){
        cin>>v[i];
    }
    dp.clear();
    dp.resize(1005,vector<int> (1001,-1));
    cout<<f(0,t-1,v);
}