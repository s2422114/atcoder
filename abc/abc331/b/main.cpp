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
    int N, S, M, L;
    cin >> N >> S >> M >> L;

    int min_amount = 10000000;

    for (int i = 0; i < 18; i++) {
        for (int j = 0; j < 18; j++) {
            for (int k = 0; k < 18; k++) {
                if (N <= (i * 6) + (j * 8) + (k * 12)) {
                    int sum = (S * i) + (M * j) + (L * k);
                    min_amount = min(sum, min_amount);
                }
                
            }
        }
    }

    cout << min_amount << endl;
}
