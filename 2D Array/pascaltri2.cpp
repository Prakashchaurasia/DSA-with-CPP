#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m;
    cout<<"no of line=";
    cin>>m;
    int r;
    cout<<" rowindex=";
    cin>>r;
   vector< vector<int> > v; 
    for(int i=1;i<=m;i++){
        vector<int> a(i);
        v.push_back(a);
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<=i;j++){
            if(j==0 || i==j) v[i][j]=1;
            else v[i][j]=(v[i-1][j]+v[i-1][j-1]);
        }
    }
    // for(int i=0;i<m;i++){
    //     for(int j=0;j<=i;j++){
    //       cout<<v[i][j]<<" "; 
    //     }
    //     cout<<endl;
    // }
    for(int j=0;j<=r;j++){
        cout<<v[r][j]<<" ";
    }
}