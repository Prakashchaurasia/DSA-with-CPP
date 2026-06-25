#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    int k;
    cout<<"enter k=";
    cin>>k;
    vector<int> v;
    v.push_back(0);
    
    for(int i=0;i<n;i++){
        for(int j=0;j<=(1<<i)-1;j++){
           if(v[j]==0){
            v.push_back(1);
           }
           if(v[j]==1){
            v.push_back(0);
           }
        }
    }
    cout<<v[k-1];

}