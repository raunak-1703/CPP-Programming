#include <bits/stdc++.h>
using namespace std;

int main (){
    double temp;
    char unit;
    cout<<"---------Temperature conversion------------"<<endl;
    cout<<"F- Fahrenheit"<<endl;;
    cout<<"c- celsius"<<endl;
    cout<<"What unit would you like to convert"<<endl;
    cin>>unit;
    if(unit=='F'|| unit =='f') {
    cout<<"Enter the temperatur in celsius: "<<endl;
    cin>>temp;
    temp = (1.8*temp)+32;
    cout<<"Temperature is: "<<temp<<endl;
    }
    else if (unit =='c'||unit =='C'){
        cout<<"Enter the temperature in fahrenheit: "<<endl;
        cin>>temp;
        temp = (temp-32)/1.8;
        cout<<"Temperature is : "<<temp<<endl;
    }
    else{
        cout<<"Plases enter valid unit"<<endl;
    }
    cout<<"-------------------------------------";

    return 0;
}