#include <bits/stdc++.h>
using namespace std;
int main(){
    // list<int>mylist = {10, 20, 30};
    // list<int>mylist1;
    // mylist1 = mylist;
    list<int>mylist = {10, 20, 30, 40, 50, 60, 37, 38, 60, 50, 60};
    // list<int>newnode = {100, 300, 400};
    cout << mylist.size() << endl;
    // mylist.push_back(100);
    // mylist.push_front(500);
    // mylist.pop_back();
    // mylist.pop_back();
    // mylist.pop_front();
    // mylist.pop_front();

    // mylist.insert(next(mylist.begin(), 2), 100);
    // mylist.insert(next(mylist.begin(), 2), {100, 200, 300});
    // mylist.insert(next(mylist.begin(), 2), newnode.begin(), newnode.end());

    // mylist.erase(next(mylist.begin(), 2));
    // mylist.erase(next(mylist.begin(), 2), next(mylist.begin(), 5));

    // replace(mylist.begin(), mylist.end(), 60, 100);

    // cout << mylist.size() << endl;
    // for (int c : mylist){
    //     cout << c << " ";
    // }

    auto it = find(mylist.begin(), mylist.end(), 78);
    if (it == mylist.end()){
        cout << "Not found" << endl;
    }
    else{
        cout << "found" << endl;
    }
    return 0;
}