#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]={19,12,-23,8,16};
    int n=5;
 vector<int> v(5);
    for(int i=0;i<n;i++){
        int min=INT8_MAX;
        int idx=-1;
      for(int j=0;j<n;j++){
        if(v[j]==1) continue;
        if(min>arr[j]) {
            min=arr[j];
            idx=j;
        }             //if  elements are  negative and positive both
      }
      arr[idx]=i;
      v[idx]=1;
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}