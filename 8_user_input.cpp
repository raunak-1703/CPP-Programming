#include <bits/stdc++.h>
using namespace std;

int main (){
    // string name;
    // cout<<"WHat's your name? ";
    // cin>> name;
    // int age;
    // cout<<"What's your age? ";
    // cin>>age;
    // cout<<"Hello "<<name<<endl<<"You are "<<age<<" years "<<"old"<<endl;
    // cin can't take multi space inputs so for that we have to use getline() function
    // string full_name;
    // cout<<"What's your full name? ";
    // // cin>>full_name;
    // getline(cin,full_name);
    // cout<<full_name;
    // there is also one more problem with cin it also can not read new line with getchar()
    int age;
    cout<<"What's your age? ";
    cin>>age;
    string full_name;
    cout<<"What's your name? ";
    getline(cin>>ws,full_name);
    cout<<"Hello "<<full_name<<endl;
    cout<<"You are "<<age<<" old"<<endl;

    return 0;
}