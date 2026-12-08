#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        long long a = 0 , b=0;

        for(long long i = 2 ;i*i <= n ;i++){
            if (n % i==0){
                a = i;
                n /= a;
                break;
            }
        }

        if (a != 0){
            for(long long i = a+1;i*i <= n ;i++){
                if(n%i==0){
                    b=i;
                    n/=b;
                    break;
                }
            }
        }

        if(a != 0 && b != 0 && n>b){
            cout << "YES\n" << a << ' ' << b << ' ' << n << '\n';
        }else{
            cout << "NO\n";
        }
    }


    return 0;
}