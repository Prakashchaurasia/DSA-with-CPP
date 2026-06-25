#include<iostream>
#include<vector>
using namespace std;
void print(vector<int> arr,int idx){
  int x=arr.size();
  if(idx==x){
    // for(int i=0;i<x;i++){
    //     cout<<arr[i]<<" ";
    // }
    return;
  }
  cout<<arr[idx]<<" ";
  print(arr,idx+1);
}
int main(){
int n;
cout<<"enter n=";
cin>>n;
vector<int> arr(n);
for(int i=0;i<n;i++){
    cin>>arr[i];
}
print(arr,0);
}
    
