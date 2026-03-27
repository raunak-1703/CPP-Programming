#include <bits/stdc++.h>
using namespace std;

int main (){
    double gpa = 2.50;
    cout<<sizeof(gpa)<<" bytes"<<endl;
    string name = "Raunak";
    cout<<sizeof(name)<<" bytes"<<endl;
    char ch ='a';
    cout<<sizeof(ch)<<" bytes"<<endl;
    bool student = true;
    cout<<sizeof(student)<<" bytes"<<endl;
    char dh[5]={'a','b','c','d','e'};
    cout<<sizeof(dh)<<" bytes"<<endl;
    string students[]={"Raunak","Krish","Himanshu","Harsh"};
    cout<<sizeof(students)/sizeof(string)<<" elements"<<endl;
    return 0;
}