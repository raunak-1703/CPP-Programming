#include <bits/stdc++.h>
using namespace std;
double area(double length){
    return length*length;
}
double volume(double length){
    return length*length*length;
}
string concatenate (string s1,string s2){
    return s1 + " " +  s2;
}
int main (){
    double length;
    cout<<"Enter the length of square: ";
    cin>>length;
    cout<<"Area of square is "<<area(length)<<endl;
    cout<<"Volume of cube is "<<volume(length)<<endl;
    string s1 = "raunak";
    string s2 ="kumar";
    cout<<"Hello "<< concatenate(s1,s2)<<endl;
    return 0;
}