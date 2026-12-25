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
    int a, b, c, d, e, f, g, h, i, j, k, l;
    cin >> a >> b >> c >> d >> e >> f >> g >> h >> i >> j >> k >> l;


    // 体積を求める
    int volume = (d - g) * (e - h) * (f - i);
    
    // 正負判定
    // 重ならない時j <= d || k <= e || l <= f
    if (j <= a || k <= b || l <= c) {
        cout << "No" << endl;
    }
    else if (g >= d || h >= e || i >= f) {
        cout << "No" << endl;
    }
    else if (volume > 0) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
}
