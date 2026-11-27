#include <iostream>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t>0){
        int a = 0 , b = 0 , c = 0;
        cin >> a >> b >> c;

        if ((a + b==c) || (a + c==b) || (b + c==a)){
            cout << "YES\n";
        }else {
            cout << "NO\n";
        }
        t--;
    }


    return 0;
}