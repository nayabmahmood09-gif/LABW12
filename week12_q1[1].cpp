#include <iostream>
#include <string>
using namespace std;

bool substring(string s1, string s2, int i = 0, int j = 0) {
    if (i == s1.length()) return true;
    if (j == s2.length()) return false;

    if (s1[i] == s2[j])
        return substring(s1, s2, i + 1, j + 1);
    else if (i > 0)
        return substring(s1, s2, 0, j - i + 1);
    else
        return substring(s1, s2, 0, j + 1);
}

int main() {
    string s1, s2;
    cout << "enter string1 ";
    cin >> s1;
    cout << "enter string2 ";
    cin >> s2;
    bool s = substring(s1, s2);
    if (s) cout << "1st string is subset of second";
    else cout << "1st string is not a subset of second";
}
