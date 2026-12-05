#include<iostream>
using namespace std;

int digits(int n, int k){
    int digits = 0;

    while(n>0){
        n = n/k;

        digits++;
    }
    return digits;
}

int main(){
    int n,k;
    cin >> n >> k;

    cout << digits(n,k);

    return 0; 
}