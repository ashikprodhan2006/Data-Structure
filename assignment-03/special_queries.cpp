#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    queue<string> qu;
    int t;
    cin >> t;
    while(t--){
        string s;
        int n;
        cin >> n;
        if (n == 0){
            cin >> s;
            qu.push(s);
        }
        else if (n == 1){
            if (qu.empty()){
                cout << "Invalid" << endl;
            }
            else{
                cout << qu.front() << endl;
                qu.pop();
            }
        }
    }
    
    return 0;
}