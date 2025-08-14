#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++){
        cin >> v[i];
    }

    int two, number;
    cin >> two >> number;
    replace(v.begin(), v.end(), two, number);
    for (int i = 0; i < v.size(); i++){
        cout << v[i] << " ";
    }
    cout << endl;
    int x;
    cin >> x;
    auto it = find(v.begin(), v.end(), x);
    if (it == v.end()){
        cout << "not found" << endl;
    }
    else{
        // cout << *(it) - 1 << endl;
        cout << it - v.begin() << endl;
    }

    return 0;
}