#include <bits/stdc++.h>
using namespace std;
class Queue {

    int* ar;
    int size;
    int qfront;
    int ranser;
public:

    Queue() {
        size = 100001;
        ar = new int[size];
        qfront =0;
        ranser = 0;
    }

    bool isEmpty() {

        if(qfront == ranser){
            return true;
        }
        else{
            return false;
        }
    }

    void enqueue(int data) {

        if(ranser == size){

            cout<<"Queue is Full"<<endl;
        }
        else{
            ar[ranser] = data;
            ranser++;
        }
    }

    int dequeue() {

        if(qfront == ranser){
            return -1;
        }
        else {
            int ans = ar[qfront];
            ar[qfront] = -1;
            qfront++;

            if(qfront == ranser){
                qfront = 0;
                ranser =  0;
            }
            return ans;
        }
    }

    int front() {
        if(qfront == ranser){
            return -1;
        }
        else {
            return ar[qfront];
        }
    }
};

int main(){
    
    return 0;
}

