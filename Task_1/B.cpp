#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    if(n==0) return 0;

    int solvable = 0;

    for(int i=0 ; i<n ;i++){
        int x,y,z;
        cin>> x >> y >> z;
        if (x+y+z>=2){
            solvable++;
        }
    }
    cout << solvable;


    return 0;
}