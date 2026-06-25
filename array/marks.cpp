#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no of students=";
    cin>>n;
    cout<<"enter marks of students=";
    int marks[n];
    for(int i=0;i<n;i++){
       cin>>marks[i];
    }
    for(int i=0;i<n;i++){
        if(marks[i]<35)  //at which index the marks is less than 35
        cout<<i<<" ";
    }
}