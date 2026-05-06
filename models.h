#pragma once
#include <iostream>

using namespace std;

template<typename T, int MAX = 10>
class Deque {
    T arr[MAX]{};
    int front;
    int rear;

public:
    Deque() {
        front = -1;
        rear = -1;
    }

    bool empty() const {
        return front == -1;
    }

    bool isFull() const {
        return ((rear + 1) % MAX == front);
    }

    void push_front(T item) {
        if (isFull()) {
            cout << "Queue doludur!" << endl;
            return;
        }
        if (empty()) {
            front = rear = 0;
        }
        else {
            front = (front - 1 + MAX) % MAX;
        }
        arr[front] = item;
    }

    void push_rear(T item) {
        if (isFull()) {
            cout << "Queue doludur!" << endl;
            return;
        }
        if (empty()) front = 0;

        rear = (rear + 1) % MAX;
        arr[rear] = item;
    }

    void pop_front() {
        if (empty()) {
            cout << "Queue bosdur!" << endl;
            return;
        }
        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % MAX;
        }
    }
    void pop_rear() {
        if (empty()) {
            cout << "Queue bosdur!" << endl;
            return;
        }
        if (front == rear) {
            front = rear = -1;
        }
        else {
            rear = (rear - 1 + MAX) % MAX;
        }
    }

    void print() const {
        if (empty()) {
            cout << "novbe bosdur." << endl;
            return;
        }
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};