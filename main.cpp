#include <iostream>
#include <vector>
#include <array>
#include <deque>

#include "Person.h"
using namespace std;

template <typename T, size_t N>
void shiftArray(array<T, N>& arr, int k) {
    k = k % N;

    for (int step = 0; step < k; step++) {
        T last = arr[N - 1];

        for (int i = N - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }

        arr[0] = last;
    }
}


template <typename T>
void insertRange(vector<T>& dest, vector<T>& src, int position) {
    auto it = dest.begin();

    for (int i = 0; i < position && it != dest.end(); i++) {
        ++it;
    }

    dest.insert(it, src.begin(), src.end());
}


template <typename T>
void removeMiddle(deque<T>& dq) {
    int size = dq.size();

    if (size == 0) return;

    auto it = dq.begin();

    if (size % 2 == 1) {
        for (int i = 0; i < size / 2; i++) ++it;
        dq.erase(it);
    } else {
        auto it1 = dq.begin();
        auto it2 = dq.begin();

        for (int i = 0; i < size / 2 - 1; i++) ++it1;
        for (int i = 0; i < size / 2; i++) ++it2;

        dq.erase(it2);
        dq.erase(it1);
    }
}


template <typename Container>
void printContainer(const Container& c) {
    for (auto it = c.begin(); it != c.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}


int main() {

    array<int, 5> arr = {1, 2, 3, 4, 5};
    shiftArray(arr, 2);

    cout << "Array після зсуву: ";
    printContainer(arr);

    vector<int> v1 = {1, 2, 3};
    vector<int> v2 = {100, 200, 300};

    insertRange(v1, v2, 1);

    cout << "Vector після вставки: ";
    printContainer(v1);

    deque<int> dq = {10, 20, 30, 40, 50};

    removeMiddle(dq);

    cout << "Deque після видалення: ";
    printContainer(dq);

    vector<Person> people = {
        Person("Anna", 20),
        Person("Ivan", 25)
    };

    vector<Person> newPeople = {
        Person("Oleg", 30)
    };

    insertRange(people, newPeople, 1);

    cout << "Vector<Person>: ";
    printContainer(people);

    return 0;
}