#include <bits/stdc++.h>
using namespace std;
int main(){
    list<int>mylist = {10, 30, 50, 30, 50, 70};

    // mylist.push_back(100);
    // mylist.push_front(500);
    cout << *next(mylist.begin(), 3) << endl;

    for (int val : mylist){
        cout << val << " ";
    }
    return 0;
}