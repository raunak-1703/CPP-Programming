#include <bits/stdc++.h>
using namespace std;
struct student{
    string name;
    double gpa;
    bool enrolled;
};
int main (){
    student s1;
    s1.name="Raunak";
    s1.gpa = 8.68;
    s1.enrolled = true;
    student s2;
    s2.name="krish";
    s2.gpa = 8.52;
    s2.enrolled = false;
    student s3;
    s3.name="Pattrick";
    s3.gpa = 8.53;
    s3.enrolled = true;
    cout<<s1.name<<endl;
    cout<<s1.gpa<<endl;
    cout<<s1.enrolled<<endl;
    cout<<s2.name<<endl;
    cout<<s2.gpa<<endl;
    cout<<s2.enrolled<<endl;
    cout<<s3.name<<endl;
    cout<<s3.gpa<<endl;
    cout<<s3.enrolled<<endl;
    return 0;
}