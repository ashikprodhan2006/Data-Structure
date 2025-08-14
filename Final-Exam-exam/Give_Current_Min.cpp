#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> v(n);
    priority_queue<int, vector<int>, greater<int> > pq;
    for (int i = 0; i < n; i++){
        cin >> v[i];
        pq.push(v[i]);
    }
    int t;
    cin >> t;
    while(t--){
        int c;
        cin >> c;
        if (c == 0){
            int val;
            cin >> val;
            pq.push(val);
            cout << pq.top() << endl;
        }
        else if (c == 1){
            if (!pq.empty()){
                cout << pq.top() << endl;
            }
            else{
                cout << "Empty" << endl;
            }
        }
        else if (c == 2){
            if (!pq.empty()){
                pq.pop();
                if (!pq.empty()){
                    cout << pq.top() << endl;
                }
                else{
                    cout << "Empty" << endl;
                }
            }
            else{
                cout << "Empty" << endl;
            }
        }
        
    }
    return 0;
}




