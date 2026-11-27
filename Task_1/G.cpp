#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int H, W;
    cin >> H >> W;

    int r1, c1, r2, c2;

    bool first = true;

    for(int i = 0; i < H; i++){
        string s;
        cin >> s;

        for(int j = 0; j < W; j++){
            if(s[j] == 'o'){
                if(first){
                    r1 = i;
                    c1 = j;
                    first = false;
                }else{
                    r2 = i;
                    c2 = j;
                }
            }
        }
    }

    cout << abs(r1 - r2) + abs(c1 - c2) << '\n';

    return 0;
}