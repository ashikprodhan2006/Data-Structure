#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++){
        cin >> ar[i];
    }
    int x;
    cin >> x;
    int l = 0; 
    int r = n - 1;
    bool do_value = false;
    while(l <= r){
        int mid = (l + r) / 2;
        if (ar[mid] == x){
            if (mid != 0 && ar[mid - 1] == x || mid != n - 1 && ar[mid + 1] == x){
                do_value = true;
                break;
            }
        }
        if (ar[mid] < x){
            l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    if (do_value == true){
        cout << "true" << endl;
    }
    else{
        cout << "false" << endl;
    }
    return 0;
}