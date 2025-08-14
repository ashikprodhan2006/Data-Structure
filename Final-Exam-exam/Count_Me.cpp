#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
    getchar();
    while(t--){
        string s;
        getline(cin, s);
        stringstream ss(s);
        string word;
        map<string, int> mp;
        int count = 0;
        string maximum;
        while(ss >> word){
            mp[word]++;
            if (mp[word] > count){
                count = mp[word];
                maximum = word;
            }
            // count = max(count, mp[word]);
        }
        cout << maximum << " " << count << endl;
    }
    return 0;
}

       






        