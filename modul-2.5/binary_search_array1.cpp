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
    bool flag = false;
    while(l <= r){
        int mid = (l + r) / 2;
        if (ar[mid] == x){
            flag = true;
            break;
        }
        else if(ar[mid] > x){
            r = mid - 1;
        }
        else{
            l = mid + 1;
        }
    }
    if (flag == true){
        cout << "found" << endl;
    }
    else{
        cout << "not found" << endl;
    }
    return 0;
}