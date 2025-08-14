#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<string> v(n);
    for (int i = 0; i < n; i++){
        cin >> v[i];
    }
    for (string x : v){
        int ans = x[0] - 32;
        x[0] = char(ans);
        cout << x << endl;
    }
    return 0;
}