#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;     //to find the last occurence of given number at which index 
    cout<<"enter value of x=";
    cin>>x;
    vector<int> v;
    v.push_back(3);
    v.push_back(1);
    v.push_back(4);
    v.push_back(5);
    v.push_back(9);
    v.push_back(3);
    v.push_back(15);
    v.push_back(6);
    v.push_back(8);
    v.push_back(6);
    v.push_back(9);
    for(int i=v.size()-1;i>=0;i--){
        if(v[i]==x){
          cout<<"the last occurance of "<<x<<" is "<<i;
            break;
        }              // 2nd method
    }                 //for(int i=0;i<v.size();i++){
}                     //if(v[i]==x) index=i and then print i after the loop