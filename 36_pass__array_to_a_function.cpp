#include <bits/stdc++.h>
using namespace std;
double getTotal( double prices[],int size){
    double sum =0;
  for(int i=0;i<size;i++){
    sum+=prices[i];
  }
    return sum;
}

int main (){
    double prices[]={45.78,34.76,53.87,43.78};
    double total = getTotal(prices,4);
    cout<<total;
    return 0;
}