#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={1,2,4,5,9,15,18,21,24};
    int x=20;
    int low=0;
    int high=v.size()-1;
    while(low<=high){
        int mid=(low+high)/2;//mid=low+((high-low)/2)
        if(v[mid]==x){
        // cout<<v[mid+1];
        break;
        }
        if(v[mid]<x) low=mid+1;
            // if(v[mid+1]>x){ 
            // cout<<v[mid+1];
            // break;
            // }
        //     else low=mid+1;
        // }
        if(v[mid]>x) high=mid-1;
        //     if(v[mid-1]<x){
        //         cout<<v[mid];
        //         break;
        //     }
        //     else high=mid-1;
        // }
    }
   cout<<v[low];
}