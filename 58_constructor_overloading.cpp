#include <bits/stdc++.h>
using namespace std;
class pizza{
    public:
    string topping1;
    string topping2;
    pizza(string topping1){
        this->topping1=topping1;

    }
    pizza(string topping1,string topping2){
        this->topping1 = topping1;
        this->topping2=topping2;
    }
    pizza(){

    }
};
int main (){
    pizza p1("mint");
    cout<<p1.topping1<<endl;
    cout<<p1.topping2<<endl;

    pizza p2("Cheese","Peperoni");
    cout<<p2.topping1<<endl;
    cout<<p2.topping2<<endl;
    
    pizza p3;
    cout<<p3.topping1<<endl;
    cout<<p3.topping2<<endl;
    return 0;
}