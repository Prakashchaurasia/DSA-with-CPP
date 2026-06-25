#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int main(){
 string str[]= {"flower","flow","fly"};
 vector<string> v;
 v.push_back("flower");
 v.push_back("flow");
 v.push_back("flight");
//  for(int i=0;i<3;i++){
//     cout<<v[i]<<endl;
// }
  int n=v.size();
  cout<<endl;
  sort(v.begin(),v.end());
  string first=v[0];
  string last=v[n-1];
  string s="";
  for(int i=0;i<first.size();i++){
    if(first[i]==last[i]) s+=first[i];
    else break;
  }  
  cout<<s;
}