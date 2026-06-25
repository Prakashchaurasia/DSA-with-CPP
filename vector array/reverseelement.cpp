#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int n;
    cout<<"size=";
     cin>>n;
    cout<<"enter the elements =";
    for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    vector<int> v2(n);
    cout<<"new array elements in reverse =";
    for(int i=0;i<n;i++){
      v2[i]=v[n-1-i];
      cout<<v2[i]<<" ";
    }
}