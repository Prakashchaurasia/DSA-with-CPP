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
    reverse(s.begin(),s.end()-n/2);
    cout<<s;
}
//when we have to reverse for index a to b then
//reverse(s.begin()+a,s.begin()+b+1)