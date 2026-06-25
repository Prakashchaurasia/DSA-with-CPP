#include<iostream>
#include<vector>
using namespace std;
vector<int> merge(vector<int>& v1,vector<int>& v2){
 int m=v1.size();
 int n=v2.size();
vector<int> res(m+n);
  int i=0,j=0,k=0;
while(i<=m-1 && j<=n-1){
    if(v1[i]<v2[j]){
        res[k]=v1[i];
        i++;
        k++;
    }
    else {
        res[k]=v2[j];
        j++;
        k++;
    }
}
  if(i==m){
    while(j<=n-1){
    res[k]=v2[j];
    j++;
    k++;
    }
  }
if(j==n){
    while(i<=m-1){
    res[k]=v1[i];
    i++;
    k++;
  }
}
 return res;
}
int main(){
    int p ;
    cout<<"enter size : ";
    cin>>p;
    vector<int> v1(p);
    for(int i=0;i<p;i++){
        cin>>v1[i];
    }
    int q ;
    cout<<"enter size : ";
    cin>>q;
    vector<int> v2(q);
    for(int i=0;i<q;i++){
        cin>>v2[i];
    }
    cout<<endl;
 vector<int>res=merge(v1,v2);
 int r = p+q;
 for(int i=0;i<r;i++){
        cout<<res[i]<<" ";
    }
  return 0;
}