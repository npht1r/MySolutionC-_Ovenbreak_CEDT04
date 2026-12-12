#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> grid(n, string(n, ' '));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            int layer = min(min(i, j), min(n - 1 - i, n - 1 - j));

            // ชั้นนอกสุด (กรอบ)
            if (layer == 0) {
                if (i == 0 || i == n - 1) grid[i][j] = '-';
                else grid[i][j] = '|';
            }
            else {
                int len = n - 2 * layer;

                // ชั้นตัวอักษร
                if (layer % 2 == 1) {
                    int pos;

                    if (i == layer) { // ด้านบน
                        pos = j - layer;
                    }
                    else if (i == n - layer - 1) { // ด้านล่าง
                        pos = j - layer;
                    }
                    else if (j == layer) { // ซ้าย
                        pos = i - layer;
                    }
                    else { // ขวา
                        pos = i - layer;
                    }

                    int d = min(pos, len - 1 - pos);
                    grid[i][j] = 'A' + (d % 26);
                }
                // ชั้นจุด
                else {
                    grid[i][j] = '.';
                }
            }
        }
    }

    for (auto &row : grid) {
        cout << row << '\n';
    }

    return 0;
}
