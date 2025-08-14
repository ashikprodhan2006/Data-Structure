#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> v;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        v.push_back(x);
        int cun_ind = v.size() - 1;
        while(cun_ind != 0){
            int parent_ind = (cun_ind - 1) / 2;
            if (v[parent_ind] > v[cun_ind]){
                swap(v[parent_ind], v[cun_ind]);
            }
            else{
                break;
            }
            cun_ind = parent_ind;
        }
    }
    for (int val : v){
        cout << val << " ";
    }
    return 0;
}