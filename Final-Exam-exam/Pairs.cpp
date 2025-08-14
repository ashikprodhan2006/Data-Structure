#include <bits/stdc++.h>
using namespace std;
bool cmper(pair<string, int> pr1, pair<string, int> pr2){
    if (pr1.first != pr2.first){
        return pr1.first < pr2.first;
    }
    else{
        return pr1.second > pr2.second;
    }
}
int main(){
    vector<pair<string, int>> v;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        string s;
        int val;
        cin >> s >> val;
        v.push_back({s, val});
    }
    sort(v.begin(), v.end(), cmper);
    // for (auto it = v.begin(); it != v.end(); it++){
    //     cout << it->first << " " << it->second << endl;
    // }
    // for (auto it : v){
    //     cout << it.first << " " << it.second << endl;
    // }

    for(pair<string, int> p : v){
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}

