#include <bits/stdc++.h>
using namespace std;
int main(){
    // vector<int> v = {10, 20, 30, 40, 50};
    // vector<int> x = {1, 3, 4, 5};
    // v = x;
    // for (int i = 0; i < v.size(); i++){
    //     cout << v[i] << " ";
    // }

    // vector<int> v = {10, 20, 30, 40};
    // v.pop_back();
    // v.pop_back();
    // for (int i = 0; i < v.size(); i++){
    //     cout << v[i] << " ";
    // }


    // vector<int> v = {10, 20, 30, 40, 50};
    // vector<int> v1 = {100, 200, 300, 400};
    // v.insert(v.begin()+ 2, v1.begin(), v1.end());
    // for (int i = 0; i < v.size(); i++){
    //     cout << v[i] << " ";
    // }
    vector<int> v = {10, 20, 30, 40, 50};
    // v.erase(v.begin() + 1, v.begin() + 4);
    v.erase(v.begin() + 1, v.end() - 1);
    for (int x : v){
        cout << x << " ";
    }
    return 0;
}