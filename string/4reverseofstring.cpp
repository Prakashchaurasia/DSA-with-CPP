#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    // cin>>s;
    getline(cin,s);
    int n=s.length();
    //reverse of whole string
    reverse(s.begin(),s.end());
    cout<<s;
}