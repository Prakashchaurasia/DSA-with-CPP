#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
   unordered_map< string ,int> m;

   pair<string,int> p1;
   p1.first="Prakash";
   p1.second=42;
   m.insert(p1);

   pair<string,int> p2;
   p2.first="Akash";
   p2.second=6;
   m.insert(p2);

   //second method to insert and easy one
   m["Ashutosh"]=19;

   //for erase
   m.erase("Prakash");

//    pair<string,int> p3;
//    p3.first="Ashutosh";
//    p3.second=19;
//    m.insert(p3);
   
   for(pair<string,int> p:m){
      cout<<p.first<<" "<<p.second<<endl;
   }
  
}
