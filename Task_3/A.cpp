#include <iostream>
using namespace std;

int no_attacks(int H,int A){
    int N = 0;
    while(H > 0){
        H=H-A;
        N = N + 1;
    }
    return N;
}

int main(){
    int H,A;
    cin >> H >> A;

    cout << no_attacks(H,A);

    return 0;
}
