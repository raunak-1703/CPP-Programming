#include <bits/stdc++.h>
using namespace std;
void swap(string &x,string &y){
    string temp;
    temp =x;
    x=y;
    y=temp;
    
}

int main (){
    string x = "Kool-Aid";
    string y="water";
    
    swap(x,y);
    cout<<x<<endl<<y;
    
    return 0;
}