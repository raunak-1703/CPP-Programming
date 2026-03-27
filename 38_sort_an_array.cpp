#include <bits/stdc++.h>
using namespace std;
void bubblesort(int array[],int size){
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-i-1;j++){
            if(array[j]>array[j+1]){
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1]=temp;
            }
        }
    }
}

int main (){
    int array[]={65,545474,47495,464,52334,86,3225639,769};
    int size = sizeof(array)/sizeof(array[0]);
    bubblesort(array,size);
    for(int numbers:array){
        cout<<numbers<<endl;
    }
    return 0;
}