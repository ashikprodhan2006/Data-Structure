
// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     int t;
//     cin >> t;
//     while(t--){
//         list<int> mylist;
        
//         int pos, val;
//         cin >> pos >> val;
//         // int si = size(mylist);
//         // int si = mylist.size();
//         if(pos == 0){
//             mylist.push_front(val);
//         }
//         else if (pos == 1){
//             mylist.push_back(val);
//         }
//         else if (pos == 2){
//             if (val < mylist.size()){
//                 mylist.erase(next(mylist.begin(), val));
//             }
//         }
        
//         for (int ans : mylist){
//             cout << "L -> " << ans << endl;
//         }
//         reverse(mylist.begin(), mylist.end());
//         for (int ans : mylist){
//             cout << "R -> " << ans << endl;
//         }
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int q;
    cin >> q;
    list<int> myList;
    
    while (q--) {
        int pos, val;
        cin >> pos >> val;
        
        if (pos == 0) {
            myList.push_front(val);
        } 
        else if (pos == 1) {
            myList.push_back(val);
        } 
        else if (pos == 2) { 
            if (val >= 0 && val < myList.size()) {
                auto it = myList.begin();
                for (int i = 0; i < val; i++) {
                    it++;
                }
                myList.erase(it);
            }
        }

        cout << "L -> ";

        for (int val : myList) {
            cout << val << " ";
        } 
        cout << endl;

        cout << "R -> ";
     
        for (auto it = myList.end(); it != myList.begin();) {
            it--;
            cout << *it << " ";
        }
        cout << endl;
    }
    return 0;
}


