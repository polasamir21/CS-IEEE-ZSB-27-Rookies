#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    char word[105];
    cin >> word;
    int n = strlen(word);
    bool flip = true;
    for(int i = 1 ; i < n ; i++){
        if(islower(word[i])){
            flip = false;
            break;
        }
    }

    if(flip){
        for(int i = 0 ; i < n ; i++){
            if(isupper(word[i])){
                word[i] = tolower(word[i]);
            }else{
                word[i] = toupper(word[i]);
            }

        }
    }
    
    cout << word;


    return 0;
}