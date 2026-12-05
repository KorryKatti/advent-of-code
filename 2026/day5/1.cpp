
#include <bits/stdc++.h>
using namespace std;

long long press(long long n, string b) {

  if (b == "[oct]") {
    string s = "";
    while (n > 0) {
      s = char('0' + n % 8) + s;
      n /= 8;
    }
    if (s == "")
      return 0;
    return stoll(s);
  }

  if (b == "[bksp]")
    return n / 10;

  if (b[1] == '*')
    return n * stoll(b.substr(2, b.size() - 3));

  if (b[1] == '/')
    return n / stoll(b.substr(2, b.size() - 3));

  if (b.find("->") != string::npos) {
    int a = b[1] - '0';
    int c = b[4] - '0';

    string s = to_string(n);

    for (int i = 0; i < s.size(); i++) {
      if (s[i] == '0' + a)
        s[i] = '0' + c;
    }

    return stoll(s);
  }

  int x = stoll(b.substr(1, b.size() - 2));

  if (n == 0)
    return x;

  return n * 10 + x;
}

int main() {
  vector<string> buttons;
  string b;

  while (cin >> b)
    buttons.push_back(b);

  set<long long> st;
  st.insert(0);

  for (string b1 : buttons) {
    long long x = press(0, b1);
    st.insert(x);

    for (string b2 : buttons) {
      long long y = press(x, b2);
      st.insert(y);

      for (string b3 : buttons) {
        long long z = press(y, b3);
        st.insert(z);
      }
    }
  }

  long long ans = 0;

  for (long long x : st)
    ans += x;

  cout << ans << endl;
}
