#include <bits/stdc++.h>

#include "precious_runtime.h"  // the Precious standard library

long findme(std::string s);
long the_precious();

long the_ring = 0;

int main() {
    return the_precious();
}

long findme(std::string s)
{
    long n = std::string(s).size();
    long k = 1;
    while (k <= n) {
    long possible = 1;
    long r = 0;
    while (r < k && possible == 1) {
    char seen = '\0';
    long i = r;
    while (i < n) {
    if (s[i] != '?') {
    if (seen == '\0') {
    seen = s[i];
}
 else {
    if (seen != s[i]) {
    possible = 0;
    break;
}
}
}
    i = i + k;
}
    r = r + 1;
}
    if (possible == 1) {
    return k;
}
    k = k + 1;
}
    return n;
}

long the_precious()
{
    long sum = 0;
    while (1 == 1) {
    std::string s = precious::ask("");
    if (std::string(s).size() == 0) {
    break;
}
    sum = sum + findme(s);
}
    std::cout << (sum) << "\n";
    return 0;
}

