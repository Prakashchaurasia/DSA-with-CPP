#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int minimumCostToCut(int m,int n,vector<int>& horizontal,vector<int>& vertical){
    int hz=1;
    int vc=1;
    sort(horizontal.begin(),horizontal.end(),greater<int>());
    sort(vertical.begin(),vertical.end(),greater<int>());
    int ans=0,v=0,h=0;
    while(v<vertical.size() && h<horizontal.size()){
        if(vertical[v]>horizontal[h]){
           ans+=vc*vertical[v];
           v++;
           hz++;
        }
        else{
           ans+=hz*horizontal[h];
           h++;
           vc++;
        }
    }
    if(v<vertical.size()){
        while(v<vertical.size()){
           ans+=vc*vertical[v];
           v++;
           hz++;
        }
    }
    if(h<horizontal.size()){
        while(h<horizontal.size()){
           ans+=hz*horizontal[h];
           h++;
           vc++;
        }
    }
    return ans;
}
int main(){
    int m,n;
    cin>>m>>n;
    vector<int> horizontal;
    vector<int> vertical;
    for(int i=0;i<m-1;i++){
        int x;
        cin>>x;
        horizontal.push_back(x);
    }
    for(int i=0;i<n-1;i++){
        int x;
        cin>>x;
        vertical.push_back(x);
    }
    cout<<minimumCostToCut(m,n,horizontal,vertical);
    
}