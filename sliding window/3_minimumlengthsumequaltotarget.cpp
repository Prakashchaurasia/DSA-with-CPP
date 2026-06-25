#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,4,6,3,4,3};
    int n=7;
    int target=10;
    int i=0,j=0,sum=0,length=0,minlength=INT8_MAX;
    while(j<n){
        sum+=arr[j];
        while(sum>=target){
            length=j-i+1;
            minlength=min(minlength,length);
            sum-=arr[i];
            i++;
        }
        j++;
    }
    cout<<minlength;
}