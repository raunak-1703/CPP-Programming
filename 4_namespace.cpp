#include <bits/stdc++.h>
using namespace std;
namespace first{
    int x=11;
}
namespace second{
    int x=76;
}
int main (){
    
    int x=0;
    cout<<x<<endl;
    cout<<first::x<<endl;
    cout<<second::x<<endl;
    return 0;
}