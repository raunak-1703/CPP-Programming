#include <bits/stdc++.h>
using namespace std;
// Double every second digit from right to left
// if double digit is 2 digits, split them
// Add all single digits from step 1
// Add all odd numbered digits from right to left
// sum results from step 3 and step 4
// If step 5 is divisible by 10, number is valid 
int getdigit(const int number){
    return number;
}
int evendigit(string number){
    int sum =0;
    for(int i=number.size()-2;i>=0;i-=2){
    int temp;
    temp=2*getdigit(number[i]-'0');
    if (temp<10){
    sum+=temp;
    }
    else{
        sum+= temp%10+temp/10;
    }
    }
    return sum;
}
int odddigit(string number){
    int sum =0;
    for(int i=number.size()-1;i>=0;i-=2){
        sum+=getdigit(number[i]-'0');
    }
    return sum;
}
int main(){
    string cardNumber;
    cout<<"Enter your card number: ";
    cin>>cardNumber;
    (evendigit(cardNumber)+odddigit(cardNumber))%10==0? cout<<"It is a valid card number"<<endl:cout<<"It's not a valid card number"<<endl;

}