#include <bits/stdc++.h>
using namespace std;

int main (){
    int age;
    cout<<"Enter the age: ";
    cin>>age;
    if(age>=18) cout<<"Welcome to the side";
    else if(age<0) cout<<"You have not been born yet";
    else if(age>100) cout<<"You are not allowed";
    else{
        cout<<"ypu are not old enough to enter";
    }
    return 0;
}