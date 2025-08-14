#include <bits/stdc++.h>
using namespace std;
class Student{
    public: 
        string name;
        int roll;
        int marks;
        Student(string name, int roll, int marks){
            this->name = name;
            this->roll = roll;
            this->marks = marks;
        }
};
// class cmt{
//     public: 
//         bool operator()(Student a, Student b){
//             if (a.marks != b.marks){
//                 return a.marks < b.marks;
//             }
//             else{
//                 return a.roll > b.roll;
//             }
//         }
// };  
class cmt{
    public: 
        bool operator()(Student a, Student b){
            if (a.marks != b.marks){
                if (a.marks < b.marks){
                    return true;
                }
                else{
                    return false;
                }
            }
            else if (a.marks > b.marks){
                return false;
            }
            else{
                if (a.roll > b.roll){
                    return true;
                }
                else{
                    return false;
                }
            }
        }
};
int main(){
    int n;
    cin >> n;
    priority_queue<Student, vector<Student>, cmt> pq;
    for (int i = 0; i < n; i++){
        string name;
        int roll, marks;
        cin >> name >> roll >> marks;
        Student obj(name, roll, marks);
        pq.push(obj);
    }
    int t;
    cin >> t;
    while(t--){
        int a;
        cin >> a;
        if (a == 0){
            string name;
            int roll, marks;
            cin >> name >> roll >> marks;
            Student objs(name, roll, marks);
            pq.push(objs);
            cout << pq.top().name << " " << pq.top().roll << " " << pq.top().marks << endl;
        }
        else if (a == 1){
            if (pq.empty()){
                cout << "Empty" << endl;
            }
            else{
                cout << pq.top().name << " " << pq.top().roll << " " << pq.top().marks << endl;
            }
        }
        else if (a == 2){
            if (pq.empty()){
                cout << "Empty" << endl;
            }
            else{
                pq.pop();
                if (pq.empty()){
                    cout << "Empty" << endl;
                }
                else{
                    cout << pq.top().name << " " << pq.top().roll << " " << pq.top().marks << endl;
                }
            }
        }
    }
    return 0;
}


