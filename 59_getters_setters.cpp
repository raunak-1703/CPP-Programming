#include <bits/stdc++.h>
using namespace std;
class stove{
    private:
    int temperature = 0;
    public:
    int getTemperature(){
        return temperature;
    }
    void setTemperature(int temperature){
        if(temperature<0){
            this->temperature==0;
        }
        else if(temperature>=10){
            this->temperature=10;
        }
        else{
        this->temperature=temperature;
        }
    }
};
int main (){
    // Abstraction = hiding any unnecessary data from outside a class;
    // getter = function that makes a private attribute readable
    // setter = function that makes a private attribute writable 
    stove stovee;
    // stovee.temperature=1000000;
    // cout<<"Temperature of stove is "<<stovee.temperature<<endl;
    cout<<"Temperature of stove is "<<stovee.getTemperature()<<endl;

    stovee.setTemperature(100000);
    cout<<"Temperature of stove is "<<stovee.getTemperature()<<endl;

    return 0;
}