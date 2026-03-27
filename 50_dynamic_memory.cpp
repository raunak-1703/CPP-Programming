#include <bits/stdc++.h>
using namespace std;

int main (){
    int *pnum = nullptr;
    pnum = new int;
    *pnum =21;
    cout<<"Address: "<<pnum<<endl;
    cout<<"value: "<<*pnum<<endl;
    delete pnum;
    char *Pgrades = nullptr;
    int size;
    cout<<"How many grades to enter in: ";
    cin>>size;
    Pgrades = new char[size];
    for(int i=0;i<size;i++){
        cout<<"Enter grades #"<<i+1<<": ";
        cin  >>Pgrades[i];
    }
    for(int i=0;i<size;i++){
        cout<<Pgrades[i]<<" ";
    }
    delete Pgrades;
    return 0;
}