#include<iostream>
using namespace std;
int main(){
    int arr[]={19,12,23,8,16};
    int n=5;
    for(int i=0;i<n;i++){
        int min=INT8_MAX;
        int idx=-1;
      for(int j=0;j<n;j++){
        if(min>arr[j] && arr[j]>0) {
            min=arr[j];
            idx=j;
        }             //if all the elements are non negative
      }
      arr[idx]=-i;
    }
    for(int i=0;i<n;i++){
       arr[i]*=-1;
        cout<<arr[i]<<" ";
    }
}