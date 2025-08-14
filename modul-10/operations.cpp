#include <bits/stdc++.h>
using namespace std;
int main(){
    list<int>mylist = {10, 30, 30, 40, 30, 20, 70, 50, 60};
    // mylist.remove(30);

    mylist.sort();
    // mylist.sort(greater<int>());

    mylist.unique();
    // mylist.reverse();
    for (int val : mylist){
        cout << val << " ";
    }
    return 0;
}