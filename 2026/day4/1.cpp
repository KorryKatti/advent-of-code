#include <bits/stdc++.h>
using namespace std;

int findme(string s) {
  int n = s.size();

  for (int k = 1; k <= n; k++) {
    bool possible = true;

    for (int r = 0; r < k && possible; r++) {
      char seen = 0;
      for (int i = r; i < n; i += k) {
        if (s[i] == '?')
          continue;
        if (!seen)
          seen = s[i];
        else if (seen != s[i]) {
          possible = false;
          break;
        }
      }
    }

    if (possible)
      return k;
  }

  return n;
}

int main() {
  string s;
  int sum = 0;

  while (getline(cin, s)) {
    if (!s.empty())
      sum += findme(s);
  }

  cout << sum << '\n';
}
