#include <iostream>
#include <limits>
using namespace std;

template <class T>
class SearchArray {
    T* arr;
    int size;

public:
    SearchArray(int n) {
        size = n;
        arr = new T[size];
    }

    ~SearchArray() {
        delete[] arr;
    }

    void input() {
        for (int i = 0; i < size; i++) {
            while (true) {
                cout << "Enter element [" << i << "]: ";
                cin >> arr[i];

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Try again.\n";
                }
                else {
                    break;
                }
            }
        }
    }

    void print() {
        cout << "Array: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    void search(T key) {
        bool found = false;

        for (int i = 0; i < size; i++) {
            if (arr[i] == key) {
                cout << "Found: " << arr[i] << " at index " << i << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "Element not found\n";
        }
    }
};

int getSize() {
    int n;
    while (true) {
        cout << "Enter array size: ";
        cin >> n;

        if (cin.fail() || n <= 0 || n > 1000) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid size. Try again.\n";
        }
        else {
            return n;
        }
    }
}

int main() {
    int choice;

    while (true) {
        cout << "Choose type:\n";
        cout << "1 - int\n";
        cout << "2 - double\n";
        cout << "0 - exit\n";
        cout << "Your choice: ";
        cin >> choice;

        if (cin.fail() || choice < 0 || choice > 2) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid choice\n\n";
            continue;
        }

        if (choice == 0) break;

        int size = getSize();

        if (choice == 1) {
            SearchArray<int> arr(size);
            arr.input();
            arr.print();

            int key;
            while (true) {
                cout << "Enter key to search: ";
                cin >> key;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input\n";
                }
                else break;
            }

            arr.search(key);
        }

        if (choice == 2) {
            SearchArray<double> arr(size);
            arr.input();
            arr.print();

            double key;
            while (true) {
                cout << "Enter key to search: ";
                cin >> key;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input\n";
                }
                else break;
            }

            arr.search(key);
        }

        cout << endl;
    }

    return 0;
}