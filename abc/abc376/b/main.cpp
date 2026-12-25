#define _GLIBCXX_DEBUG
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <queue>
#include <bitset>
#include <stack>
using namespace std;

int main() {
    int N, Q;
    cin >> N >> Q;

    // L,Rの初期値
    int L = 1;
    int R = 2;
    int count = 0;

    for (int i = 1; i <= Q; i++) {
        char H;
        int T;
        cin >> H >> T;

        int steps = 0;
        bool blocked = false;

        if (H == 'R') {
            // 右手を動かす場合
            while (R != T) {
                R = R % N + 1;
                steps++;
                if (R == L) blocked = true;
            }
            // 現在地を更新
            R = T;
            if (blocked) {
                count += (N - steps);
            } else {
                count += steps;
            }
        } else {
            // 左手を動かす場合
            while (L != T) {
                L = L % N + 1;
                steps++;
                if (L == R) blocked = true;
            }
            // 現在地を更新
            L = T;
            if (blocked) {
                count += (N - steps);
                
            } else {
                count += steps;
            }
        }
    }

    cout << count << endl;
}
