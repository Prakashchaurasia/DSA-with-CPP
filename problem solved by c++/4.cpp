#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> remove(vector<int>& v){
    int p=v.size();
     vector<int> res;
    for(int i=0;i<p;i++){
        if(v[i]!=v[i+1]){
          res.push_back(v[i]);
        } 
    }
    return res;
}
int main(){
    int n;
    cout<<"enter size=";
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
   vector<int> res=remove(v);
   int k=res.size();
  for(int i=0;i<k;i++){
    cout<<res[i]<<" ";
  }
}