#include<iostream>
#include<vector>
using namespace std;
void subset(int arr[],int n,vector<int> s,int idx){
    if(idx==n){
       for(int i=0;i<s.size();i++){
        cout<<s[i]<<" ";
       }
       cout<<endl;
        return;
    }
     subset(arr,n,s,idx+1);
     s.push_back(arr[idx]);
      subset(arr,n,s,idx+1);
    
   
}
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
vector<int> s;
subset(arr,n,s,0);

}