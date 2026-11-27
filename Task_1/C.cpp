#include <iostream>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t>0){
        int rating;
        cin >> rating;

        if (rating >= 1900){
            cout << "Division 1\n";
        }else if (rating >= 1600){
            cout << "Division 2\n";
        }else if (rating >= 1400){
            cout << "Division 3\n";
        }else{
            cout << "Division 4\n";
        }
        t--;
    }


    return 0;
}