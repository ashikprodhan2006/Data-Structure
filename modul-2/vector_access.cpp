#include <bits/stdc++.h>
using namespace std;
int main(){
    // vector<int> v = {1, 2, 3, 4, 5};
    // cout << v[0] << endl;
    // cout << v.at(0) << endl;
    // cout << v.front() << endl;
    // cout << v[v.size()-1] << endl;
    // cout << v.back() << endl;

    // vector<int> v = {1, 2, 3, 4, 5};
    // vector<int> :: iterator it;
    // for (it = v.begin(); it < v.end(); it++){
    //     cout << *it << " ";
    // }

    vector<int> v = {1, 3, 4, 3, 4, 5};
    for (auto it = v.begin(); it < v.end(); it++){
        cout << *it << " ";
    }
    return 0;
}