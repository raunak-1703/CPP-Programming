#include <bits/stdc++.h>
int mynum =3; //global variable
using namespace std;
void printnum(){
    int mynum = 23;
    cout<<::mynum<<endl;
}
void printnum(int num){
    cout<<num<<endl;
}

int main (){
    // local variables = declared inside the function {}
    // global variable = declared outside of all function
    int mynum =1;
   printnum(::mynum);
    printnum();
    // A function will see local variable first before going to global variable
    // If we want to use global variable then we should use scope resolution operator (::)
    return 0;
}