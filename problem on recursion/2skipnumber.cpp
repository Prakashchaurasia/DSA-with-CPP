#include<iostream>
#include<vector>
using namespace std;
vector<int> removeno(vector<int>&v1,vector<int>& arr,int idx){
    if(idx==arr.size()){
      int y=v1.size();
        for(int i=0;i<y;i++){
            cout<<v1[i]<<" ";
        }  
        return v1;
    }
    int x=arr[idx];
    if(x==1) removeno(v1,arr,idx+1);
    else{
    v1.push_back(x);    
    removeno(v1,arr,idx+1);}
}
int main(){
    int n;
    cout<<"enter no of elements=";
    cin>>n;
    vector<int> arr(n);
    cout<<"enter the elements=";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> v1;
    removeno(v1,arr,0);
}