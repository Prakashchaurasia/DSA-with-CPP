#include<iostream>
#include<vector>
using namespace std;
class cricketer{
    public:
    char name;
    int age;
    int noOfMatches;
    int average;
};
int main(){
vector<cricketer> cricketers(20);
  for(int i=0;i<20;i++){
    char alphabet='A'+i;
    cricketers[i].name=alphabet;
    cricketers[i].age=i+30;
    cricketers[i].noOfMatches=i+50;
    cricketers[i].average=i+20;
  }
  for(int i=0;i<20;i++){
   cout<<cricketers[i].name<<"  ";
   cout<<cricketers[i].age<<"  ";
   cout<<cricketers[i].noOfMatches<<"  ";
   cout<<cricketers[i].average<<"  ";
   cout<<endl;

  }
//  cricketer A;
//   A.name='A';
//   A.age=20;
//   A.noOfMatches=50;
//   A.average=40;

//  cricketer B;
//   B.name='B';
//   B.age=25;
//   B.noOfMatches=100;
//   B.average=60;
//  cricketer cricketers[2]={A,B};
//   for(int i=0;i<2;i++){
//     cout<<cricketers[i].name<<"  ";
//     cout<<cricketers[i].age<<"  ";
//     cout<<cricketers[i].noOfMatches<<"  ";
//     cout<<cricketers[i].average<<"  ";
//     cout<<endl;
//   }
}