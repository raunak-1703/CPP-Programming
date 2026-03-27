#include <bits/stdc++.h>
using namespace std;

int main (){
    int* pointer=nullptr;
    int x = 123;
    pointer = &x;
    if(pointer==nullptr) cout<<"addresss was not assigned";
    else{
        cout<<"address was asssigned"<<endl;
        cout<<*pointer;
    }
    return 0;
}