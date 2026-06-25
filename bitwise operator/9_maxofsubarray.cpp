#include<iostream>
using namespace std;
int main(){
    int arr[]={12,3,1,6,1,6,18,18,6,6,4,3,8,13,13,13,8};
    int n=17;
    int max=INT8_MIN;
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            count=1;
            max=arr[i];
        }
        else if(arr[i]==max) count++;
    }
    cout<<count;

}