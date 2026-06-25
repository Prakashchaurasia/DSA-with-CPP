#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> merge(vector<int>& v1,vector<int>& v2){
    int p=v1.size();
    int q=v2.size();
    vector<int> res(p+q);
    int i=0,j=0,k=0;
    while(i<=p-1 && j<=q-1){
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
    if(i==p){
        while(j<=q-1){
            res[k]=v2[j];
            j++;
            k++;
        }
    }
    if(j==q){
        while(i<=p-1){
          res[k]=v1[i];
            i++;
            k++;   
        }
    }
    return res;
}
int main(){
    int m;
    cout<<"enter m=";
    cin>>m;
    int n;
    cout<<"enter n=";
    cin>>n;
    vector<int> v1(m);
    for(int i=0;i<m;i++){
        cin>>v1[i];
    }
    sort(v1.begin(),v1.end());
    vector<int> v2(n);
    for(int i=0;i<n;i++){
        cin>>v2[i];
    }
    sort(v2.begin(),v2.end());
   vector<int> res= merge(v1,v2);
   int r=m+n;
   for(int i=0;i<r;i++){
    cout<<res[i]<<" ";
   }
}