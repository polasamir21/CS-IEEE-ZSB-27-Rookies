#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int N;
    cin >> N;

    cout << setw(2) << setfill('0') << N % 100;


    return 0;
}