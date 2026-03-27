#include <bits/stdc++.h>
using namespace std;
 class student{
    public:
    string name;
    int age;
    double gpa;
 student(string x,int y,double z){
           this->name = x;
           this->age = y;
           this->gpa = z;
 }   

 };
 class car{
    public:
    string make;
    string model;
    int year;
    string color;
    car(string make,string model,int year,string color){
            this-> make = make;
            this-> model  = model;
            this->year = year;
            this->color = color;
    }
 };
int main (){
    // constructor = special methods that is automatically called when an object is instaantiated
    //  useful for assigning values to attributes as arguments 
    student s1("Raunak",23,8.23);
    cout<<s1.name<<endl; 
    cout<<s1.age<<endl; 
    cout<<s1.gpa<<endl; 

    student s2("pattrick",40,4.45);
    cout<<s2.name<<endl;
    cout<<s2.age<<endl;
    cout<<s2.gpa<<endl;

    student s3("Sandy",23,4.00);
    cout<<s3.name<<endl;
    cout<<s3.age<<endl;
    cout<<s3.gpa<<endl;

    car c1("Ford","Mustang",2023,"Silver");
    cout<<c1.make<<endl;
    cout<<c1.model<<endl;
    cout<<c1.year<<endl;
    cout<<c1.color<<endl;

    return 0;
}