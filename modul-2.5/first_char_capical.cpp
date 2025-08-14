// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     cin >> n;
//     vector<string> v(n);
//     for (int i = 0; i < n; i++){
//         cin >> v[i];
//     }
//     for (string x : v){
//         int ans = x[0] - 32;
//         x[0] = char(ans);
//         cout << x << endl;
//     }
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<string> v(n);
    for (int i = 0; i < n; i++){
        cin >> v[i];
    }
    for (int i = 0; i < n; i++){
        // v[i][0] -= 32;
        v[i][v[i].size()-1] -= 32;
    }
    for (int i = 0; i < n; i++){
        cout << v[i] << endl;
    }
    return 0;
}