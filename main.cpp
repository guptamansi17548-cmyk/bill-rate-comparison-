#include <iostream>
#include <string>
using namespace std;

// Class Template
template <class T>
class Series {
    T *arr;
    int size;

public:
    Series(int n) {
    	
        size = n;
        arr = new T[size];
    }

    void input() {
        for (int i = 0; i < size; i++) {
            cin >> arr[i];

            if (arr[i] < 0)
                throw "Rate cannot be negative!";
        }
    }

    T get(int i) {
        return arr[i];
    }

    int getSize() {
        return size;
    }

    ~Series() {
        delete[] arr;
    }
};

// Function Templates
template <class T>
T bestYield(Series<T> &s) {
    T best = s.get(0);

    for (int i = 1; i < s.getSize(); i++)
        if (s.get(i) > best)
            best = s.get(i);

    return best;
}
template <class T>
T worstYield(Series<T> &s) {
    T worst = s.get(0);

    for (int i = 1; i < s.getSize(); i++)
        if (s.get(i) < worst)
            worst = s.get(i);

    return worst;
}

template <class T>
double average(Series<T> &s) {
    double sum = 0;

    for (int i = 0; i < s.getSize(); i++)
        sum += s.get(i);

    return sum / s.getSize();
}

// Ranking Function
template <class T>
void ranking(Series<T> &s) {
    T *temp = new T[s.getSize()];

    for (int i = 0; i < s.getSize(); i++)
        temp[i] = s.get(i);

    // Sort in descending order
    for (int i = 0; i < s.getSize(); i++) {
        for (int j = i + 1; j < s.getSize(); j++) {
            if (temp[i] < temp[j]) {
                T t = temp[i];
                temp[i] = temp[j];
                temp[j] = t;
            }
        }
    }

    cout << "\nRanking (Highest to Lowest):\n";

    for (int i = 0; i < s.getSize(); i++)
        cout << i + 1 << ". " << temp[i] << endl;
