#include <iostream>
using namespace std;

const int max_x = 1000000;
int divisors[max_x + 1];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    for (int i = 1; i <= max_x; ++i)
    {
        for (int j = i; j <= max_x; j += i)
        {
            divisors[j]++;
        }
        
    }
    int n;
    cin >> n;
    if(n){
        while(n--){
            int x;
            cin >> x;
            cout << divisors[x] << '\n';
        }
    }
    


    return 0;
}