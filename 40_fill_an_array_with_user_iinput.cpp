#include <bits/stdc++.h>
using namespace std;

int main (){
    int size;
    cout<<"Enter the size of string: ";
    cin>>size;


    string name[size];
    for(int i=0;i<size;i++){
        cout<<"Enter the "<<i+1<<" name"<<endl;
        getline(cin>>ws,name[i]);
    }
    for(int i=0;i<size;i++){
        cout<<name[i]<<endl;
    }
    return 0;
}