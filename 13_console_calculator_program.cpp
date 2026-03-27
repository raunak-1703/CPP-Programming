#include <bits/stdc++.h>
using namespace std;

int main (){
    char op;
    double num1;
    double num2;
    double result;
    cout<<"----------------CALCULATOR--------------"<<endl;
    cout<<"Enter either +,-,*,/";
    cin>>op;
    cout<<"Enter num1";
    cin>> num1;
    cout<<"Enter num2";
    cin>> num2;
    switch (op){
        case '+':
        result = num1+num2;
        cout<<result;
        break;
        case '-':
        result = num1-num2;
        cout<<result;
        break;
        case '*':
        result = num1*num2;
        cout<<result;
        break;
        case '/':
        result= num1/num2;
        cout<<result;
        break;
        default: 
        cout<<"Please enter valid operations";
    }
    cout<<endl<<"-----------------------------------------------";

    return 0;
}