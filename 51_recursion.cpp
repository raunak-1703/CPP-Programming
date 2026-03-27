#include <bits/stdc++.h>
using namespace std;
void iterativetowalk(int steps){
    for(int i=0;i<steps;i++){
        cout<<"You take a step"<<endl;
    }
}
void recursivetowalk(int steps){
    if(steps>0){
        cout<<"You take a step"<<endl;
    }
    recursivetowalk(steps-1);
}
int iterativefactorial(int num ){
    int result =1;
        while(num!=0){
            result*=num;
            num--;
        }
        return result;
}
int recursivefactorial(int num){
    if(num==0||num==1){
        return 1;
    }
    return num*recursivefactorial(num-1);
}
int main (){
    // int walk;
    // cout<<"Enter the number of steps: ";
    // cin>>walk;
    // recursivetowalk(walk);
    int num;
    cout<<"Enter the number: ";
    cin>>num;
    cout<<recursivefactorial(num);
    return 0;
}