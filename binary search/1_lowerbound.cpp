#include<iostream>
#include<vector>
using namespace std;
int lowbound(vector<int>& v,int x){
    int low=0;
    int high=v.size()-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(v[mid]==x) return v[mid-1];
        if(v[mid]<x){
            if(v[mid+1]>x) return v[mid];
            else low=mid+1;
        }
        if(v[mid]>x){
            if(v[mid-1]<x) return v[mid-1];
            else high=mid-1;
        }
    }
}
int main(){
    vector<int> v={1,2,4,5,9,15,18,21,24};
   int ans= lowbound(v,20);
   cout<<ans;
}