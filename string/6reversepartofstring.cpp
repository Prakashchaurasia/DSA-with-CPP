#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    // cin>>s;
    getline(cin,s);
    int n=s.length();
    //reverse from position 2 to 5 of  string
    reverse(s.begin()+1,s.begin()+5);
    cout<<s;
}
