#include <iostream>
#include <string>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s = "codeforces";
    int t;
    cin >> t;

    while(t>0 && t<=26){
        char c;
        cin >> c;

        if (s.find(c) == string::npos){
            cout << "NO\n";
        }else{
            cout << "YES\n";
        }
        t--;
    }

    return 0;
}