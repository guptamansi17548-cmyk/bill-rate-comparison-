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

delete[] temp;
}

int main() {
    int n;

    try {
        cout << "TREASURY BILL RATE COMPARISON TOOLKIT\n";

        cout << "\nEnter number of instruments: ";
        cin >> n;

        if (n <= 0)
            throw "Invalid number of instruments!";

        // Integer Series (Basis Points)
        Series<int> s1(n);

        cout << "\nEnter rates in Basis Points:\n";
        s1.input();

        // Float Series (Percentage)
        Series<float> s2(n);

        cout << "\nEnter rates in Percentage:\n";
        s2.input();

        // Integer Rate Results
        cout << "\n--- BASIS POINTS ---\n";

        cout << "Best Yield: " << bestYield(s1) << endl;
        cout << "Worst Yield: " << worstYield(s1) << endl;
        cout << "Average: " << average(s1) << endl;

        ranking(s1);

        // Float Rate Results
        cout << "\n--- PERCENTAGE ---\n";

        cout << "Best Yield: " << bestYield(s2) << "%" << endl;
        cout << "Worst Yield: " << worstYield(s2) << "%" << endl;
        cout << "Average: " << average(s2) << "%" << endl;

        ranking(s2);
    }

    catch (const char *msg) {
        cout << "\nError: " << msg << endl;
    }

    return 0;
}
