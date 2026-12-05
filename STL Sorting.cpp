#include <bits/stdc++.h>
using namespace std;

void solve() {
    string str = "aquickbrownfoxjumpsoverthelazydog";
    cout << str << endl;

    // Sorts only the first 11 characters: [str.begin(), str.begin() + 11)
    sort(str.begin(), str.begin() + 11);

    cout << str << endl;
}

int main() {
    solve();
    return 0;
}

///
//#include <bits/stdc++.h>
//using namespace std;
//
//int main() {
//    vector<int> v = {5, 2, 9, 1, 5};
//    sort(v.begin(), v.end());
//
//    for (int i = 0; i < v.size(); i++) {
//        cout << v[i] << " "; /// 1 2 5 5 9
//    }
//    cout << endl;
//
//    return 0;
//}
