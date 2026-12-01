#include <iostream>
#include <cstring>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    while(n--){
        char word[105];
        cin >> word;
        if(strlen(word) <= 10){
            cout << word << "\n";
        }else{
            cout << word[0] << strlen(word)-2 << word[strlen(word)-1] << "\n";
        }

    }

    return 0;
}