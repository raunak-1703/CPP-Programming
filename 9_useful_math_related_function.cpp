#include <iostream>
#include <cmath>
using namespace std;

int main (){
    double x=3;
    double y=4;
    double z;
    z = min(x,y);
    cout<<z<<endl;
    double a;
    a=max(x,y);
    cout<<a<<endl;
    cout<<pow(2,3);
    cout<<endl<<sqrt(3);
    cout<<endl<<abs(-3);
    cout<<endl<<round(3.56);
    cout<<endl<<ceil(3.14); // round up
    cout<<endl<<floor(3.56);//round down
    return 0;
}