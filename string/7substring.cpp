#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;//getline(cin,s)
    int n=s.size();
    cout<<s.substr(2,5);
}
//substr(a,b) a=jaha se print start karna hai
            // b=jaha tak print karna hai