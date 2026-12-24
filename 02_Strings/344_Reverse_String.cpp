#include <bits/stdc++.h>
using namespace std;
void reverseString(string s) {
    reverse(s.begin(), s.end());
    cout << s;
}
int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    reverseString(s);
    return 0;
}