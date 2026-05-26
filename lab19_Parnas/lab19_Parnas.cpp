#include <iostream>
#include <algorithm>
using namespace std;

template <typename T>
void sortArray(T arr[], int n, bool ascending) {
    if (ascending)
        sort(arr, arr + n);
    else
        sort(arr, arr + n, greater<T>());
}

int main() {
    int arr[] = { 5, 2, 8, 1, 9, 3 };
    int n = 6;

    sortArray(arr, n, true);
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    sortArray(arr, n, false);
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    return 0;
}