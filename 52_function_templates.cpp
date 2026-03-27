#include <bits/stdc++.h>
using namespace std;
template <typename T,typename U>
auto Mymax(T x,U y){
    return (x>y) ? x:y;
}
int main (){
    // cout<<Mymax(1,2)<<endl;
    // cout<<Mymax(1.1,2.2)<<endl;
    // cout<<Mymax('1','2')<<endl;
    cout<<Mymax(23,23.45)<<endl;
    return 0;
}