#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
class MyLinkedList {
public:
    Node* head;
    MyLinkedList() {
        head = NULL;
    }
    int length(){
        int count = 0;
        Node* tmp = head;
        while(tmp != NULL){
            count++;
            tmp = tmp->next;
        }
    return count;
    }
    int get(int index) {
        int len = length();
        if (head == NULL){
            return -1;
        }
        else if(len < index){
            return -1;
        }
        else{
            int count = 0;
            Node* tmp = head;
            while(count < index){
                tmp = tmp->next;
                count++;
            }
            if (tmp == NULL){
                return -1;
            }

            return tmp->val; 
        }
    }
    
    void addAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }
    
    void addAtTail(int val) {
       Node* newNode = new Node(val);
        if(head == NULL){
            head = newNode;
        }
        else{
            Node* tmp = head;
            while(tmp->next != NULL){
                tmp = tmp->next;
            }
            tmp->next = newNode;
        } 
    }
    
    void addAtIndex(int index, int val) {
        Node* newNode = new Node(val);
        if(index == 0){
            addAtHead(val);
        }
        else{
            int count = 0;
            Node* tmp = head;
            while(tmp != NULL && count < index - 1){
                tmp = tmp->next;
                count++;
            }
            if (tmp == NULL) return;
            Node* right = tmp->next;
            tmp->next = newNode;
            newNode->next = right;
        }
    }
    
    void deleteAtIndex(int index) {
        if (head == NULL){
            return;
        }
        else if(index == 0){
            Node* deleteNode = head;
            head = head->next;
            delete deleteNode;
        }
        else{
            int count = 0;
            Node* tmp = head;
            while(count < index - 1){
                tmp = tmp->next;
                count++;
            }
            if (tmp == NULL || tmp->next == NULL){
                return;
            }
            Node* deleteNode = tmp->next;
            tmp->next = tmp->next->next;
            delete deleteNode;
        }
    }
};
int main(){
    
    return 0;
}