#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;

    int ways = 0;

    for (int a = 1; a <= 28; a++) {
        for (int b = 1; b <= 28; b++) {
            int c = h1 - a - b;
            if (c < 1) continue;

            for (int d = 1; d <= 28; d++) {
                int g = w1 - a - d;
                if (g < 1) continue;

                for (int e = 1; e <= 28; e++) {
                    int f = h2 - d - e;
                    int h = w2 - b - e;
                    if (f < 1 || h < 1) continue;

                    int i = h3 - g - h;
                    if (i >= 1 && c + f + i == w3) {
                        ways++;
                    }
                }
            }
        }
    }

    cout << ways << "\n";

    return 0;
}