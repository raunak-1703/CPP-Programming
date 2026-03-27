#include <bits/stdc++.h>
using namespace std;

int main (){
    string name = "raunak";
    int age = 15;
    string freepizzas[5] = {"pizza1","pizza2""pizza3","pizza4","pizza5"};
    string * Pname = &name;
    int * Page = &age;
    string* Pfreepizzas = freepizzas;
    cout<<Pname<<endl;
    cout<<*Pname<<endl;
    cout<<Page<<endl;
    cout<<*Page<<endl;
    cout<<*Pfreepizzas<<endl;
    return 0;
}