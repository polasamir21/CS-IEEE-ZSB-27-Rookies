#include<iostream>
#include<iomanip>
using namespace std;

double withdraw(int x , double y){
    if(double(x)+0.50<=y && x % 5 == 0){
        return y-double(x)-0.5;
    }else{
        return y;
    }
}

int main(){
    int x;
    double y;
    cin >> x >> y;

    cout << fixed << setprecision(2) << withdraw(x,y);

    return 0;
}