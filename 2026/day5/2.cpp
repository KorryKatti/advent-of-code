
#include <bits/stdc++.h>
using namespace std;

int press(int n, string b) {
  int x = n;

  if (b == "[oct]") {
    string s = "";
    while (n > 0) {
      s = char('0' + n % 8) + s;
      n /= 8;
    }

    if (s == "")
      return 0;
    x = stoi(s);
  }

  else if (b == "[bksp]") {
    x = n / 10;
  }

  else if (b[1] == '*') {
    x = n * stoi(b.substr(2, b.size() - 3));
  }

  else if (b[1] == '/') {
    x = n / stoi(b.substr(2, b.size() - 3));
  }

  else if (b.find("->") != string::npos) {
    int a = b[1] - '0';
    int c = b[4] - '0';

    string s = to_string(n);

    for (int i = 0; i < s.size(); i++) {
      if (s[i] == '0' + a)
        s[i] = '0' + c;
    }

    x = stoi(s);
  }

  else {
    int a = stoi(b.substr(1, b.size() - 2));

    if (n == 0)
      x = a;
    else
      x = stoi(to_string(n) + to_string(a));
  }

  if (x > 9999)
    return n;

  return x;
}

int main() {
  vector<string> buttons;
  string b;

  while (cin >> b)
    buttons.push_back(b);

  set<int> st;
  st.insert(0);

  bool changed = true;

  while (changed) {
    changed = false;

    for (int n : st) {

      for (string b : buttons) {

        int x = press(n, b);

        if (st.find(x) == st.end()) {
          st.insert(x);
          changed = true;
        }
      }
    }
  }

  long long ans = 0;

  for (int x : st)
    ans += x;

  cout << ans << endl;

  return 0;
}
