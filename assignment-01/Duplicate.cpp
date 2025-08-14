#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int ar[n];
    for (int i = 0; i < n; i++){
        cin >> ar[i];
    }
    sort(ar, ar + n);
    bool flag = false;
    for (int i = 0; i < n - 1; i++){
        if (ar[i] == ar[i + 1]){
            flag = true;
            break;
        }   
    }
    if (flag == true){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
    return 0;
}