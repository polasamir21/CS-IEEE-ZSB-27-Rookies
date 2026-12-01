#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    int n;
    while(t--){
        char solved[55];
        cin >> n >> solved;
        int ballons = n;
        bool seen[26] = {false};
        for(int i = 0;i<n;i++){
            int index = solved[i] - 'A';
            if(!seen[index]){
                seen[index] = true;
                ballons++;
            } 
        }
        cout << ballons << "\n";


    }


    return 0; 
}