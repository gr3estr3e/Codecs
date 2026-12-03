#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    for (int i = 0; i < n; i++) {
        string word, ans = "";
        cin >> word;
        if (word.size() <= 10) cout << word << "\n";
        else {
            ans+=word[0];
            ans+=to_string(word.size()-2);
            ans+=word[word.size()-1];
            cout << ans << "\n";
        }
    }
}