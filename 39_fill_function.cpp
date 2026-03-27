#include <bits/stdc++.h>
using namespace std;

int main (){
    string food[99];
     const int size =99;
    // fill(food,food+100,"pizza");
    // for(string food:food){
    //     cout<<food<<endl;
    // }
    fill(food,food+size/3,"pizza");
    fill(food+size/3,food+2*size/3,"burger");
    fill(food+2*size/3,food+size,"pasta");
     for(string food:food){
        cout<<food<<endl;
    }
    
    return 0;
}