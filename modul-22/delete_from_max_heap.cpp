#include <bits/stdc++.h>
using namespace std;
void insert_in_max_heap(vector<int> &v, int x){
    v.push_back(x);
    int cun_ind = v.size() - 1;
    while(cun_ind != 0){
        int parent_ind = (cun_ind - 1) / 2;
        if (v[parent_ind] < v[cun_ind]){
            swap(v[parent_ind], v[cun_ind]);
        }
        else{
            break;
        }
        cun_ind = parent_ind;
    }
}
void delete_max_heap(vector<int> &v){
    v[0] = v[v.size() - 1];
    v.pop_back();
    int  cun = 0;
    while(true){
        int left_ind = cun * 2 + 1;
        int right_ind = cun * 2 + 2;
        int last_ind = v.size() - 1;
        if (left_ind <= last_ind && right_ind <= last_ind){
            if (v[left_ind] >= v[right_ind] && v[left_ind] > v[cun]){
                swap(v[left_ind], v[cun]);
                cun = left_ind;
            }
            else if (v[left_ind] <= v[right_ind] && v[right_ind] > v[cun]){
                swap(v[right_ind], v[cun]);
                cun = right_ind;
            }
            else{
                break;
            }
        }
        else if (left_ind <= last_ind){
            if (v[left_ind] > v[cun]){
                swap(v[left_ind], v[cun]);
                cun = left_ind;
            }
            else{
                break;
            }
        }
        else if (right_ind <= last_ind){
            if (v[right_ind] > v[cun]){
                swap(v[right_ind], v[cun]);
                cun = right_ind;
            }
            else{
                break;
            }
        }
        else{
            break;
        }
    }
}
void print_heap(vector<int> v){
    for (int val : v){
        cout << val << " ";
    }
    cout << endl;
}
int main(){
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        insert_in_max_heap(v, x);
    }
    delete_max_heap(v);
    delete_max_heap(v);
    print_heap(v);
    return 0;
}