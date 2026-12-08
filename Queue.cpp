#include <iostream>
using namespace std;

class Queue {
    int arr[5];
    int front, rear;

public:
    Queue() {
        front = rear = -1;
    }

    void enqueue(int x) {
        if(rear == 4) {
            cout << "Queue Overflow" << endl;
            return;
        }

        if(front == -1)
            front = 0;

        arr[++rear] = x;
    }

    void dequeue() {
        if(front == -1) {
            cout << "Queue Underflow" << endl;
            return;
        }

        if(front == rear)
            front = rear = -1;
        else
            front++;
    }

    int peek() {
        if(front == -1)
            return -1;

        return arr[front];
    }

    bool isEmpty() {
        return front == -1;
    }

    bool isFull() {
        return rear == 4;
    }

    int size() {
        if(front == -1)
            return 0;

        return rear - front + 1;
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << q.peek() << endl;

    q.dequeue();

    cout << q.peek() << endl;
    cout << q.size() << endl;

    return 0;
}