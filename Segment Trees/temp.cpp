#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> A(N);
    for (int i = 0; i < N; i++) cin >> A[i];

    unordered_set<int> seen;
    int l = 0;
    long long ans = 0;

    for (int r = 0; r < N; r++) {
        while (seen.count(A[r])) {
            seen.erase(A[l]);
            l++;
        }
        seen.insert(A[r]);
        ans += (r - l + 1);
    }

    cout << ans << '\n';
    return 0;
}