#include<iostream>
using namespace std;

void printingsomething(int a , int b){
    if (a>=b){
        for(int i = 0;i<a;i++){
            cout << b;
        }
    }else{
        for(int i = 0;i<b;i++){
            cout << a;
        }

    }
}    

int main(){
    int a,b;
    cin >> a >> b;
    printingsomething(a,b);

    return 0;
}