#include<iostream>
#include<string>
using namespace std;
class Student{
public:
  string name;
  int rollno;
  float gpa;

  Student(string s,int r,float g){  //constructor(parameterised)
      name=s;
      rollno=r;
      gpa=g;
  }
  Student(){   //default constructor

  }
};
void print(Student s){
    cout<<s.name<<" "<<s.rollno<<" "<<s.gpa<<endl;
}
int main(){
  Student s1("Prakash",42,7.8);
//   s1.name="Prakash";   
//   s1.rollno=42;
//   s1.gpa=7.8;

//   Student s2("Raghav Garg",76,8.2);

  Student s2;  //to do this we need default constructor     //initialisation
  s2.name="Raghav";  
  s2.rollno=76;      //value declaration
  s2.gpa=8.2;

 Student s3=s1;    //deep copy
  s3.name="Raj";

  Student s4(s2);    //copy constructor
  s4.name="Lokesh";

  print(s1);
  print(s2);
  print(s3);
  print(s4);

}