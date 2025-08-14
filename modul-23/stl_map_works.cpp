#include <bits/stdc++.h>
using namespace std;
int main(){
    map<string, int> mp;
    // mp.insert({"rashed", 76});
    // mp.insert({"tamim", 54});
    // mp.insert({"sakib", 87});
    // mp.insert({"ashik", 98});
    // mp.insert({"akib", 65});

    mp["refat"] = 76;
    mp["akib"] = 88;
    mp["ashik"] = 89;
    mp["tamim"] = 78;

    // for (auto it = mp.begin(); it != mp.end(); it++){
    //     cout << it->first << " " << it->second << endl; 
    // }

    // cout << mp["ashik"] << endl;

    // if (mp.count("akib")){
    //     cout << "ase" << endl;
    // }
    // else{
    //     cout << "nai" << endl;
    // }

    // cout << mp["tamim"] << endl;

    for (auto it = mp.begin(); it != mp.end(); it++){
        cout << it->first << " " << it->second << endl;
    }
    return 0;
}