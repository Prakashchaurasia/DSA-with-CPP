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

  Student s2;  //to do this we need default constructor     //initialisation
  s2.name="Raghav";  
  s2.rollno=76;      //value declaration
  s2.gpa=8.2;

 Student s3=s1;    //deep copy
  s3.name="Raj";

  Student s4(s2);    //copy constructor
  s4.name="Lokesh";
  
  s1.print();
  s2.print();
  s3.print();
  s4.print();
}