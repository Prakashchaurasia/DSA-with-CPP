#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void combination(int arr[],vector<int> v,int n,int target,int idx){
    if(target==0){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    if(target<0) return;
    for(int i=idx;i<n;i++){
        v.push_back(arr[i]);
        combination(arr,v,n,target-arr[i],i+1);
        v.pop_back();
    }
}
int main(){
    int arr[]={10,1,2,7,6,1,5};
    //sort(arr.begin(),arr.end());
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
    combination(arr,v,n,8,0);
}