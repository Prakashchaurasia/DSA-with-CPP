#include<iostream>
#include<vector>
using namespace std;
void sizesubset(int arr[],int n,vector<int> v,int idx,int k){
    if(idx==n){
    if(v.size()==k){
        for(int i=0;i<v.size();i++){
         cout<<v[i]<<" ";
       }
       cout<<endl;
    }
    return;
    }
    sizesubset(arr,n,v,idx+1,k);
    v.push_back(arr[idx]);
    sizesubset(arr,n,v,idx+1,k);
}
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
    int k;
    cout<<"enter k=";
    cin>>k;
    cout<<"enter array elements=";
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> v;
    sizesubset(arr,n,v,0,k);

}