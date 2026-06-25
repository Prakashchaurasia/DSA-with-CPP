#include<iostream>
#include<string>
using namespace std;
class Student{
public:
  string name;
  int rollno;
  float gpa;

  Student(string name,int rollno,float gpa){  //constructor(parameterised)
     this-> name=name;
     this-> rollno=rollno;
     this-> gpa=gpa;
  }
  Student(){   //default constructor

  }
  void print(){
    cout<<name<<" "<<rollno<<" "<<gpa<<endl;
  }
};
int main(){
  Student s1("Prakash",42,7.8);
  Student s2("Raghav",76,8.2);  
  
  Student* r1=&s1;
  (*r1).rollno=40;
  cout<<(*r1).name<<" "<<(*r1).rollno<<" "<<(*r1).gpa<<endl;

  r1->rollno=41;
  cout<<r1->name<<" "<<r1->rollno<<" "<<r1->gpa<<endl;  //both are same upper and this line
  
}