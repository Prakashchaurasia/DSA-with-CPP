#include<iostream>
#include<string>
using namespace std;
class Student{
public:
  string name;
  int rollno;
  float gpa;
};
int main(){
  Student s1;
  s1.name="Prakash";   //initialisation
  s1.rollno=42;
  s1.gpa=7.8;

 cout<<s1.name<<" "<<s1.rollno<<" "<<s1.gpa;
}