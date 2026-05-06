#include <iostream>
#include "models.h"

using namespace std;

int main() {
    Deque<int, 5> q;

    q.push_rear(2);
    q.push_rear(12);
    q.push_front(19);

    cout << "novbe: ";
    q.print();

    q.pop_front();
    cout << "pop_front-dan sonra: ";
    q.print();

    q.pop_rear();
    cout << "pop_rear-dan sonra: ";
    q.print();

    return 0;
}